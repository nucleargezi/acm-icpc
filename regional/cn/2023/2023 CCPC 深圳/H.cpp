// https://qoj.ac/contest/1540/problem/8335
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

struct X {
  static constexpr int n = 64;
  static ull mov(ull x, int k) { return k ? (x << k) | (x >> (n - k)) : x; }

  using cp = const X &;
  bool e = 0;
  ull a[n]{}, x{};
  X() {};

  ull operator[](int i) const { return a[i]; }
  ull &operator[](int i) { return a[i]; }

  ull operator()(ull w) const {
    if (e) return w;
    ull s = x;
    FOR(i, n) s ^= mov(w, i) & a[i];
    return s;
  }

  void set() {
    fill(a, a + n, 0);
    x = 0;
    INT(m);
    FOR(m) {
      INT(s, op);
      ULL(A);
      if (op == 0) x ^= A, A = ~A;
      a[s] = A;
    }
    ULL(B);
    x ^= B;
  }

  X operator+(cp rs) const {
    if (e) return rs;
    if (rs.e) return *this;
    X c;
    c.x = rs(x);
    FOR(i, n) FOR(k, n) c[(i + k) & 63] ^= mov(a[i], k) & rs[k];
    return c;
  }
};

struct sgt {
  int N, sz = 1;
  vc<X> a;
  sgt(int N) {
    while (sz < N) sz <<= 1;
    a.resize(sz << 1);
    FOR(i, N) a[i + sz].set();
    FOR(i, N, sz) a[i + sz].e = 1;
    FOR_R(i, 1, sz) a[i] = a[i << 1] + a[i << 1 | 1];
  }

  void set(int i) {
    for (a[i += sz].set(); i >>= 1; ) a[i] = a[i << 1] + a[i << 1 | 1];
  }

  void prod(int l, int r, ull s) {
    static int v[22], n;
    for (l += sz, r += sz; l < r; l >>= 1, r >>= 1) {
      if (l & 1) s = a[l++](s);
      if (r & 1) v[n++] = --r;
    }
    while (n) s = a[v[--n]](s);
    print(s);
  }
};

void Yorisou() {
  INT(N, Q, C);
  sgt seg(N);
  FOR(Q) {
    INT(op);
    if (op == 0) {
      INT(l, r);
      ULL(x);
      --l;
      seg.prod(l, r, x);
    } else {
      INT(i);
      --i;
      seg.set(i);
    }
  }
}

int main() { Yorisou(); }
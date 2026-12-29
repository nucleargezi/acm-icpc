#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/segl_t.hpp"

struct MX {
  struct T {
    ll s = 0, mx = 0;
    T() {}
    T(int x) : s(x), mx(max(x, 0)) {}
    void me(const T &a) {
      chmax(mx,s + a.mx);
      s += a.s;
    }
  };
  struct X {
    T a, b, c;
  };
  using cp = const X &;
  X unit() { return {}; }
  X op(cp a, cp b) {
    X c(a);
    c.a.me(b.a);
    c.b.me(b.b);
    c.c.me(b.c);
    return c;
  }
  using A = array<int, 3>;
  A id() { return {0, 1, 2}; }
  A fu(A a, A b) {
    return {a[b[0]], a[b[1]], a[b[2]]};
  }
  X map(X x, A f, Z) {
    T a[]{x.a, x.b, x.c};
    return {a[f[0]], a[f[1]], a[f[2]]};
  }
};

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  VEC(int, b, N);
  VEC(int, c, N);
  segl_t<MX> seg(N, [&](int i) {
    return MX::X{a[i], b[i], c[i]};
  });
  FOR(Q) {
    INT(op);
    if (op < 4) {
      INT(l, r);
      --l;
      Z f = seg.id();
      swap(f[op - 1], f[op % 3]);
      seg.apply(l, r, f);
    } else {
      INT(i);
      --i;
      print(seg.maxr([&](var s) { return s.a.mx <= 0; }, i) + 1);
    }
  }
}

int main() { Yorisou(); }
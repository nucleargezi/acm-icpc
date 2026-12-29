#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/segl_t.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;
using M = array<array<T, 3>, 3>;

M operator*(const M &a, const M &b) {
  M c;
  FOR(i, 3) FOR(j, 3) FOR(k, 3) c[i][j] += a[i][k] * b[k][j];
  return c;
}

constexpr M mt{array<T, 3>{0, 0, 1}, 
                          {1, 0, 1}, 
                          {0, 1, 1}};

M pw(int k) {
  M s, a = mt;
  FOR(i, 3) s[i][i] = 1;
  for (; k; k >>= 1, a = a * a) if (k & 1) s = s * a;
  return s;
}

struct MX {
  struct X {
    T a[3]; // n-2, n-1, n
    T &operator[](int i) { return a[i]; }
    T operator[](int i) const { return a[i]; }
    X() {}
    X(int x) {
      T c[3]{0, 2, 3};
      M f = pw(x - 1);
      FOR(i, 3) FOR(k, 3) a[k] += c[i] * f[i][k];
    }
  };
  X unit() { return {}; }
  X op(const X &a, const X &b) {
    X c;
    FOR(i, 3) c[i] += a[i] + b[i];
    return c;
  }
  using A = int;
  A id() { return 0; }
  A fu(A a, A b) { return a + b; }
  X map(const X &x, A a, int) {
    M f = pw(a);
    X c;
    FOR(i, 3) FOR(k, 3) c[k] += x[i] * f[i][k];
    return c;
  }
};

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  segl_t<MX> seg({all(a)});
  INT(Q);
  FOR(Q) {
    INT(op, l, r);
    --l;
    if (op == 1) {
      print(seg.prod(l, r)[1]);
    } else {
      INT(x);
      seg.apply(l, r, x);
    }
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
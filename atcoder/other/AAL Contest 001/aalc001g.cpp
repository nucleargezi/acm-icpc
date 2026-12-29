#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/segl_t.hpp"
#include "YRS/al/am/poly_mul_affine.hpp"

using T = M99;
using MX = Poly_mul_affine<T, 5>;

void Yorisou() {
  INT(N, Q);
  VEC(T, a, N);
  segl_t<MX> seg(N, [&](int i) { return seg.sing(a[i]); });
  FOR(Q) {
    INT(op, l, r, x);
    --l;
    if (op == 1) {
      seg.apply(l, r, {1, x});
    } else {
      Z s = seg.prod(l, r);
      static T f[5]{};
      f[1] = s[1];
      f[2] = s[1] * f[1] - s[2] * 2;
      f[3] = s[1] * f[2] - s[2] * f[1] + s[3] * 3;
      f[4] = s[1] * f[3] - s[2] * f[2] + s[3] * f[1] - s[4] * 4;
      print(f[x]);
    }
  }
}

int main() { Yorisou(); }
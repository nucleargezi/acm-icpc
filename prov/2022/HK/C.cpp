#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/mid_prod.hpp"

using T = M11;

void Yorisou() {
  INT(N);
  fps f{0, 1};
  T s = 1;
  for (int x = 1; x * 3 < N; x *= 3) {
    int m = si(f) * 2 - 2;
    fps a(m + 1), b(m + 1, 1);
    T w = 1;
    FOR(i, m) {
      w *= T(N - x - i) * invs(i + 1);
      b[i + 1] = b[i] * (x * 2 - i) * invs(i + 1);
    }
    w = w.inv();
    FOR_R(i, m + 1) {
      if (not(i & 1)) a[i] = f[i / 2] * w;
      if (i) w *= T(N - x - i + 1) * invs(i);
    }
    if (x * 9 < N) a.resize(m * 2 + 1);
    f = mid_prod(a, b);
    s += 1 - f[0], w = 1;
    FOR(i, si(f)) f[i] *= w, w *= T(N - x * 3 - i) * invs(i + 1);
  }
  print(s);
}

int main() { Yorisou(); }
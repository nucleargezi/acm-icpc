#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/seg/seg_dual.hpp"
#include "YRS/string/runs.hpp"
#include "YRS/al/m/min.hpp"

void Yorisou() {
  INT(N);
  VEC(int, s, N);

  seg_dual<Min<int>> sl(N), sr(N);
  for (var [l, r, p] : runs(s)) {
    for (int k = 1; 3 * k * p <= r - l; ++k) {
      int sz = 3 * k * p;
      sl.apply(l + sz - 1, r, sz);
    }
    for (int k = 1; 2 * k * p <= r - l; ++k) {
      int sz = 2 * k * p;
      sr.apply(l, r - sz + 1, sz);
    }
  }

  vc<int> L = sl.get_all(), R = sr.get_all(), c(N, inf<int>);
  FOR(i, 1, N) {
    if (L[i - 1] == inf<int> or R[i] == inf<int>) continue;
    int ls = L[i - 1], rs = R[i];
    chmin(c[i - ls], i + rs - 1);
  }
  FOR_R(i, N - 1) chmin(c[i], c[i + 1]);

  INT(Q);
  FOR(Q) {
    INT(l, r);
    --l;
    Yes(c[l] < r);
  }
}

int main() { Yorisou(); }
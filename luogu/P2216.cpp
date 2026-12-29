#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/segseg.hpp"
#include "YRS/al/m/minmax.hpp"

void Yorisou() {
  INT(N, M, n);
  retsu<PII> a(N, M);
  FOR(i, N) FOR(k, M) {
    INT(x);
    a[i][k] = {x, x};
  }
  segseg<Minmax<int>> seg(a);
  int s = inf<int>;
  FOR(i, N - n + 1) FOR(k, M - n + 1) {
    Z [l, r] = seg.prod(i, i + n, k, k + n);
    chmin(s, r - l);
  }
  print(s);
}

int main() { Yorisou(); }
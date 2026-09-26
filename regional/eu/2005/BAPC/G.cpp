#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"
#include "YRS/gg/scc_aug.hpp"

void Yorisou() {
  INT(N, M);
  RET(int, a, N, M);
  vc<vc<int>> g(N * M);
  FOR(i, N) FOR(k, M) {
    if (i) {
      int l = a[i - 1][k], r = a[i][k], x = (i - 1) * M + k, y = i * M + k;
      if (l <= r) g[y].ep(x);
      if (l >= r) g[x].ep(y);
    }
    if (k) {
      int l = a[i][k - 1], r = a[i][k], x = i * M + k - 1, y = i * M + k;
      if (l <= r) g[y].ep(x);
      if (l >= r) g[x].ep(y);
    }
  }
  print(si(scc_aug(g)));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
// https://qoj.ac/contest/4842/problem/27765
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"
#include "YRS/ds/un/dsu.hpp"

void Yorisou() {
  INT(T, c, N, M);
  dsu g(N * M);
  RET(int, a, N, M);
  Z ae = [&](int a, int b, int c, int d) {
    g.merge(a * M + b, c * M + d);
  };
  FOR(i, N) FOR(k, M) if (a[i][k] == 1) {
    if (i and a[i - 1][k] == 1) ae(i - 1, k, i, k);
    if (k and a[i][k - 1] == 1) ae(i, k - 1, i, k);
  }
  int n = 0, sm = 0;
  FOR(i, N) FOR(k, M) if (a[i][k] == 1 and g[i * M + k] == i * M + k) {
    int sz = g.size(i * M + k);
    if (sz >= T) ++n, sm += sz - T;
  }
  print(n, 1ll * sm * c);
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"

void Yorisou() {
  INT(N);
  if (N == 1) return print(0);
  retsu<int> a(N, N);
  int t = 0;
  FOR(i, 1, N - 1) a[0][i] = ++t;
  FOR(i, 1, N) a[i][N - 1] = ++t;
  a[0][0] = ++t;
  FOR(i, 1, N) FOR(k, N) if (not a[i][k]) a[i][k] = ++t;
  print(a);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
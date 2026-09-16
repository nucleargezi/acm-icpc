#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  int sz = QMAX(a) + 1;
  vc<int> vis(sz);
  for (int x : a) ++vis[x];
  for (int x : a) FOR(i, x + x, sz, x) vis[i] = 2;

  int s = 0;
  for (int x : a) s += vis[x] < 2;
  print(s);
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/count_topo.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  VEC(int, b, N);
  for (Z &x : a) --x;
  for (Z &x : b) --x;
  int w[20][20];
  FOR(i, N) FOR(k, N) IN(w[i][k]), --w[i][k];
  
  vc<vc<int>> g(N + N);
  FOR(i, N) FOR(k, N) {
    int x = w[i][k];
    if (x != a[i] and x != b[k]) return print(0);
    if (a[i] != b[k]) {
      if (a[i] == x) g[k + N].ep(i);
      else g[i].ep(k + N);
    }
  }

  print(count_topo<T>(g));
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/scc.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(n, N) {
    INT(x);
    --x;
    g[n].ep(x);
  }
  Z [C, id] = scc(g);
  vc<int> c(C);
  FOR(i, N) ++c[id[i]];
  int s = inf<int>;
  FOR(i, C) if (c[i] > 1) chmin(s, c[i]);
  print(s);
}

int main() { Yorisou(); }
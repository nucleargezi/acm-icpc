#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/max_anti_chain_w.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<int>> g(N);
  FOR(M) {
    INT(a, b);
    --a, --b;
    g[a].ep(b);
  }
  print(max_anti_chain_w<int>(g, vi(N, 1)).fi);
}

int main() { Yorisou(); }
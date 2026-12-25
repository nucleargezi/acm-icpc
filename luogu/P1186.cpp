#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/sht/replacement_paths.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<edge_id_w<int>>> g(N);
  FOR(i, M) {
    INT(a, b, c);
    --a, --b;
    g[a].ep(b, i, c), g[b].ep(a, i, c);
  }
  print(QMAX(replacement_paths<ll>(g, 0, N - 1)));
}

int main() { Yorisou(); }
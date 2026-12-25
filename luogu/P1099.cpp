#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/tree_path_max_dist.hpp"
#include "YRS/gg/tree_diameter.hpp"

void Yorisou() {
  INT(N, S);
  vc<vc<edge_w<int>>> g(N);
  FOR(N - 1) {
    INT(a, b, c);
    --a, --b;
    g[a].ep(b, c), g[b].ep(a, c);
  }
  hld v(g);
  tree_path_max_dist f(v);
  int s = inf<int>;
  FOR(i, N) FOR(k, i, N) if (f.dist(i, k) <= S) chmin(s, f.prod(i, k));
  print(s);
}

int main() { Yorisou(); }
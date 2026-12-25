#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/tree_dist_range.hpp"

void Yorisou() {
  INT(N, l, r);
  ++r;
  vc<vc<int>> g(N);
  FOR(i, 1, N) {
    INT(f);
    --f;
    g[f].ep(i);
  }
  print(tree_dist_range(g, l, r).se);
}

int main() { Yorisou(); }
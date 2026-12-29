// https://qoj.ac/contest/4852/problem/27875
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu.hpp"
#include "YRS/gg/sht/dij.hpp"

void Yorisou() {
  INT(N, M, s, t);
  --s, --t;
  VEC(T3<int>, es, M);
  for (Z &[a, b, c] : es) --a, --b, swap(a, c);
  sort(es, greater());

  int mx = inf<int>;
  dsu uf(N);
  for (var [c, a, b] : es) {
    uf.merge(a, b);
    if (uf[s] == uf[t]) {
      mx = c;
      break;
    }
  }

  vc<vc<edge_w<int>>> g(N);
  for (Z [c, a, b] : es) {
    c = max(0, 2 * mx - c);
    g[a].ep(b, c), g[b].ep(a, c);
  }
  print(mx, dij<ll>(g, s).fi[t]);
}

int main() { Yorisou(); }
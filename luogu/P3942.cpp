#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/hld.hpp"
#include "YRS/ttr/kinbo_mono.hpp"
#include "YRS/al/m/min.hpp"

void Yorisou() {
  INT(N, K, _);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }

  hld v(g);
  kinbo_mono<Min<int>> km(g, vi(N, inf<int>));
  int s = 0;
  for (int i : views::reverse(argsort(v.d))) {
    if (km.prod(i, 0, K + 1) == inf<int>) {
      int p = v.la(i, min(K, v.d[i]));
      km.set(p, 0);
      ++s;
    }
  }
  print(s);
}

int main() { Yorisou(); }
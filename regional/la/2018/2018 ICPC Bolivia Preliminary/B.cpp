#include "YRS/all.hpp"
#include "YRS/gg/sht/dij.hpp"

using re = ld;

void Yorisou() {
  cin.tie(0)->sync_with_stdio(0);
  setp(2);
  int N, M, V, VV;
  while (cin >> N >> M >> V >> VV) {
    vc<vc<edge_w<int>>> g(N);
    FOR(M) {
      INT(a, b, c);
      --a, --b;
      g[a].ep(b, c);
      g[b].ep(a, c);
    }
    INT(s, t);
    --s, --t;
    int d = dij<int>(g, s).fi[t];
    print(re(d) / (V + VV));
  }
}

int main() { Yorisou(); }
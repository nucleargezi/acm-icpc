// https://qoj.ac/contest/4841/problem/27755
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/sht/dij.hpp"

void Yorisou() {
  for (int N, i = 1; IN(N), N; ++i) {
    vc<vc<edge_w<int>>> g(N);
    FOR(i, N) {
      INT(n);
      FOR(n) {
        INT(x, c);
        --x;
        g[i].ep(x, c);
      }
    }
    INT(s, t);
    --s, --t;

    Z [d, fa] = dij<ll>(g, s);
    vc<int> pa{t};
    for (int x = t; fa[x] != -1;) pa.ep(x = fa[x]);
    reverse(pa);
    for (int &x : pa) ++x;
    put(format("Case {}: Path = ", i), pa, format("; {} second delay\n", d[t]));
  }
}

int main() { Yorisou(); }
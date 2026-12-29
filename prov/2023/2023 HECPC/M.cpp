#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ttr/hld.hpp"

void Yorisou() {
  INT(N, a, b);
  --a, --b;
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  hld v(g, a);
  vc<int> pa;
  for (int n = b; n != v.fa[a]; n = v.fa[n]) pa.ep(n);
  reverse(pa);
  vc<int> vis(N, -1);
  for (int i = 0, k = si(pa) - 1, c = 1; i <= k; c ^= 1) {
    if (c) vis[pa[i++]] = 0;
    else vis[pa[k--]] = 1;
  }

  Z f = [&](Z &f, int n, int p = -1) -> void {
    for (int x : g[n]) {
      if (x != p and (vis[x] == -1 or vis[x] == vis[n])) {
        vis[x] = vis[n], f(f, x, n);
      }
    }
  };
  f(f, a), f(f, b);
  Alice(count(all(vis), 0) >= count(all(vis), 1));
}

int main() { Yorisou(); }
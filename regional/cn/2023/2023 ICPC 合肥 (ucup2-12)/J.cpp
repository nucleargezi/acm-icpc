#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<PII>> g(N);
  VEC(T3<int>, es, M);
  FOR(i, M) {
    Z &[a, b, c] = es[i];
    --a, --b;
    g[a].ep(b, c);
    g[b].ep(a, c);
  }

  Z dij = [&](int s) {
    vc<int> dis(N, inf<int>);
    min_heap<PII> q;
    q.eb(0, s);
    dis[s] = 0;
    while (si(q)) {
      Z [d, n] = pop(q);
      for (var [x, w] : g[n]) {
        if (chmin(dis[x], max(w, dis[n]))) q.eb(dis[x], x);
      }
    }
    return dis;
  };
  Z ls = dij(0), rs = dij(N - 1);
  
  int s = inf<int>;
  for (var [a, b, c] : es) {
    if (c >= max(ls[a], rs[b])) chmin(s, c + max(ls[a], rs[b]));
    if (c >= max(rs[a], ls[b])) chmin(s, c + max(rs[a], ls[b]));
  }
  print(s);
}

int main() { Yorisou(); }
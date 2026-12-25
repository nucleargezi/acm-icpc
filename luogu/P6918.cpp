#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/monge.hpp"
#include "YRS/gg/sht/dij.hpp"

void Yorisou() {
  INT(N, B, K, M);
  vc<vc<edge_w<int>>> g(N), gg(N);
  FOR(M) {
    INT(a, b, c);
    --a, --b;
    g[a].ep(b, c);
    gg[b].ep(a, c);
  }
  Z d = dij<ll>(g, B).fi, dd = dij<ll>(gg, B).fi;
  d.resize(B);
  FOR(i, B) d[i] += dd[i];
  sort(d);
  d = pre_sum(d);
  Z w = [&](int l, int r) { return (r - l - 1) * (d[r] - d[l]); };
  print(monge_dp<ll>(B, w, K));
}

int main() { Yorisou(); }
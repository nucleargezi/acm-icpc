#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/subset_sum_first.hpp"
#include "YRS/ttr/find_centroids.hpp"
#include "YRS/ttr/tr.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(i, N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  int c = find_centroid(g).fi;
  tr v(g, find_centroid(g).fi);
  subset_sum_first dp(N - 1);
  for (int x : g[c]) dp.add(v.sz[x]);
  int x = (N - 1) / 2;
  while (dp.dp[x] == inf<int>) --x;
  print(N - 1, SUM<ll>(v.d) + 1ll * x * (N - 1 - x));
}

int main() { Yorisou(); }
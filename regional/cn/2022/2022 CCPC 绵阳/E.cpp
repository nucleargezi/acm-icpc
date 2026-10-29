#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/bs.hpp"
#include "YRS/ds/heap/erase_heap.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

constexpr int B = 800;

void Yorisou() {
  INT(N, M, Q);
  VEC(int, a, N);
  vc<vc<edge_w<int>>> g(N);
  vc<int> in(N);
  FOR(M) {
    INT(a, b, c);
    --a, --b;
    ++in[a], ++in[b];
    g[a].ep(b, c), g[b].ep(a, c);
  }
  vc<char> vis(N);
  FOR(i, N) if (in[i] >= B) vis[i] = 1;
  vc<vc<edge_w<int>>> ch(N);
  FOR(n, N) for (var [x, w] : g[n]) if (vis[x]) ch[n].ep(x, w);
  
  vc<ll> dp(N);
  vc<min_erase_heap<ll>> q(N);
  FOR(n, N) for (var [x, w] : ch[n]) q[x].eb(w);
  VEC(int, b, Q);
  reverse(b);
  for (int &n : b) {
    --n;
    for (var [x, w] : ch[n]) q[x].pop(dp[n] + w);
    if (vis[n]) {
      ll nx = q[n].top();
      dp[n] = nx;
    } else {
      ll nx = inf<ll>;
      for (var [x, w] : g[n]) chmin(nx, dp[x] + w);
      dp[n] = nx;
    }
    for (var [x, w] : ch[n]) q[x].eb(dp[n] + w);
  }
  T s = 0;
  FOR(i, N) s += T(dp[i]) * a[i];
  print(s);
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/re_dp.hpp"
#include "YRS/ttr/hld.hpp"
#include "YRS/ttr/hld_mono.hpp"
#include "YRS/al/m/min.hpp"

void Yorisou() {
  INT(N, K);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  VEC(int, p, K);
  vc<char> vis(N);
  for (int &x : p) --x, vis[x] = 1;
  hld v(g);
  var d = v.d;
  Z fee = [&](int a, int b) { return min(a, b); };
  Z fev = [&](int x, int n) { return vis[n] ? 0 : x; };
  Z fve = [&](int x, Z) { return x + 1; };
  re_dp<int, int> dp(g, fee, fev, fve, N);
  vc<int> ls(N, inf<int>), rs(N, inf<int>);
  FOR(i, N) {
    int x = dp[i];
    if (x < N) ls[i] = 3 * x - d[i], rs[i] = 3 * x + d[i];
  }
  hld_mono<int, Min<int>> A(v, move(ls)), B(v, move(rs));

  INT(Q);
  FOR(Q) {
    INT(a, b);
    --a, --b;
    int c = v.lca(a, b), s = 2 * (v.d[a] + v.d[b] - 2 * v.d[c]);
    int x = A.prod(a, c);
    if (x != inf<int>) chmin(s, 2 * d[a] + d[b] - 2 * d[c] + x);
    x = B.prod(c, b);
    if (x != inf<int>) chmin(s, 2 * d[a] + d[b] - 4 * d[c] + x);
    print(s);
  }
}

int main() { Yorisou(); }
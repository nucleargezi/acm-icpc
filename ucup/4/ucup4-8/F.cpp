#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/gg/bcc_e.hpp"

using E = edge_id_w<ll>;

void Yorisou() {
  INT(N, M);
  vc<vc<E>> g(N);
  VEC(ll, w, N);
  FOR(i, M) {
    LL(a, b, c);
    --a, --b;
    g[a].ep(b, i, c);
    g[b].ep(a, i, c);
  }
  Z [C, id] = bcc_e(g);

  vc<vc<ll>> ng(C);
  vc<tuple<ll, ll, ll>> es;
  FOR(n, N) for (Z &&e : g[n]) if (n < e) {
    if (id[n] != id[e]) {
      ng[id[n]].ep(id[e]);
      ng[id[e]].ep(id[n]);
      es.ep(id[n], id[e], e.w);
    }
  }

  vc<ll> dp(C);
  FOR(i, N) dp[id[i]] += w[i];
  vc<ll> d(C);
  Z f = [&](Z &f, ll n, ll p) -> void {
    for (ll x : ng[n]) if (x != p) {
      d[x] = d[n] + 1;
      f(f, x, n);
      dp[n] += dp[x];
    }
  };
  f(f, 0, -1);
  bool ok = 1;
  for (Z [a, b, c] : es) {
    if (d[a] < d[b]) swap(a, b);
    ok &= c >= abs(dp[a]);
  }
  TAK(ok);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

constexpr ll iv = inf<ll> >> 2;

void Yorisou() {
  INT(N);
  VEC(ll, a, N);
  VEC(ll, t, N);
  t.insert(bg(t), 0);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  Z f = [&](Z &f, int n, int p) -> vc<array<ll, 3>> {
    int o = 0;
    for (int x : g[n]) o += x != p;
    o = not o;
    vc<array<ll, 3>> dp(o + 1, {iv, iv, iv});
    dp[0][o] = 0;
    dp[0][2] = a[n];
    if (o) dp[1][0] = 0;
    for (int x : g[n]) if (x != p) {
      Z c = f(f, x, n);
      int sz = si(dp);
      dp.resize(sz + si(c) - 1, {iv, iv, iv});
      FOR_R(i, sz) {
        Z e = dp[i];
        dp[i] = {iv, iv, iv};
        FOR(k, si(c)) {
          ll w = min(c[k][0], c[k][2]);
          chmin(dp[i + k][0], e[0] + w);
          chmin(dp[i + k][1], min(e[1] + w, e[0] + c[k][1]));
          chmin(dp[i + k][2], e[2] + min(w, c[k][1]));
        }
      }
    }
    return dp;
  };
  Z dp = f(f, 0, -1);
  ll s = iv;
  FOR(i, si(dp)) chmin(s, QMIN(dp[i]) + t[i]);
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
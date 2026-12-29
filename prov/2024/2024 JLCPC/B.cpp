#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b);
    g[b].ep(a);
  }

  vc<int> sz(N, 1);
  vc<array<ll, 2>> dp(N);
  vc<ll> ch;
  Z f = [&](Z &f, int n) -> void {
    bool o = 0;
    for (int x : g[n]) {
      g[x].erase(find(all(g[x]), n));
      f(f, x);
      sz[n] += sz[x];
      o |= sz[x] & 1;
    }
    dp[n][1] = a[n];
    if (not o) {
      for (int x : g[n]) if (~sz[x] & 1) FOR(i, 2) dp[n][i] += dp[x][i ^ 1];
    } else {
      ch.clear();
      ll s = 0;
      for (int x : g[n]) {
        if (~sz[x] & 1) {
          FOR(i, 2) dp[n][i] += max(dp[x][0], dp[x][1]);
        } else {
          ch.ep(dp[x][1] - dp[x][0]), s += dp[x][0];
        }
      }
      int le = si(ch), x = ceil(le, 2), y = le - x;
      nth(ch, x, greater());
      FOR(i, x) dp[n][0] += ch[i];
      if (x != y) nth(ch, y, greater());
      FOR(i, y) dp[n][1] += ch[i];
      dp[n][0] += s;
      dp[n][1] += s;
    }
  };
  f(f, 0);
  print(dp[0][0]);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
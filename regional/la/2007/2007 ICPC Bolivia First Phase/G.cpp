#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"

void Yorisou() {
  constexpr int N = 300;
  retsu<ll> dp(N + 1, N + 1);
  dp[0][0] = 1;
  FOR(i, 1, N + 1) FOR(k, i, N + 1) {
    dp[i][k] = dp[i - 1][k - 1] + dp[i][k - i];
  }
  FOR(i, 1, N + 1) FOR(k, N + 1) dp[i][k] += dp[i - 1][k];

  for (string s; getline(s);) {
    stringstream in(s);
    vc<int> v;
    for (int x; in >> x;) v.ep(x);
    if (v.empty()) continue;
    int n = v[0], l = 0, r = N;
    if (si(v) == 2) r = min(v[1], N);
    if (si(v) == 3) l = v[1], r = min(v[2], N);
    print(l > r ? 0ll : dp[r][n] - (l ? dp[l - 1][n] : 0));
  }
}

int main() { Yorisou(); }
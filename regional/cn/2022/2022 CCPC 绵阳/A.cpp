#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

constexpr int n = 11;

void Yorisou() {
  INT(N, K);
  VEC(int, a, N);
  VEC(int, b, N);
  sort(a, greater());
  sort(b, greater());
  vc<array<array<ll, n>, n>> dp(N << 1);
  FOR(i, N << 1) FOR(k, n) dp[i][k].fill(ine<ll>);
  Z f = [&](Z &f, int i, int x, int y) -> ll {
    if (i == N << 1) return 0;
    if (dp[i][x][y] != ine<ll>) return dp[i][x][y];
    if (~i & 1) {
      int t = x + (i / 2) - y;
      if (t < N and x < K) chmax(dp[i][x][y], a[t] + f(f, i + 1, x + 1, y));
      chmax(dp[i][x][y], f(f, i + 1, x, y));
    } else {
      int t = y + (i / 2) - x + 1;
      ll s = inf<ll>;
      if (t < N and y < K) chmin(s, -b[t] + f(f, i + 1, x, y + 1));
      chmin(s, f(f, i + 1, x, y));
      dp[i][x][y] = s;
    }
    return dp[i][x][y];
  };
  print(f(f, 0, 0, 0));
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  static int dp[51][51][51];
  INT(N);
  FOR(i, N + 1) FOR(k, N + 1) FOR(j, N + 1) dp[i][k][j] = -1;
  int s = 0;
  vc<vc<int>> a(N);
  FOR(i, N) {
    a[i].resize(i + 1);
    IN(a[i]);
    for (int x : a[i]) s += x;
  }
  Z f = [&](Z &f, int x, int y, int n) -> int {
    int &s = dp[x][y][n];
    if (s != -1) return s;
    if (n == 1) return s = a[x][y];
    s = 0;
    int sm = 0;
    FOR(i, n) FOR(k, i + 1) sm += a[x + i][y + k];
    chmax(s, sm - f(f, x + 1, y + 1, n - 1));
    chmax(s, sm - f(f, x, y, n - 1));
    chmax(s, sm - f(f, x + 1, y, n - 1));
    return s;
  };
  int t = f(f, 0, 0, N);
  print(t + t - s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
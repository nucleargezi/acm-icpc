// https://qoj.ac/contest/4851/problem/27865
#include "YRS/all.hpp"
#include "YRS/ds/basic/retsu.hpp"

void Yorisou() {
  for (int N, I, M, P; cin >> N >> I >> M >> P;) {
    VEC(int, c, M);
    VEC(int, v, M);
    retsu<int> dp(N + 1, M + 1);
    FOR_R(i, N) FOR(k, 1, M + 1) {
      dp[i][k] = P - v[k - 1] + c[0] + dp[i + 1][1];
      if (k < M) chmin(dp[i][k], c[k] + dp[i + 1][k + 1]);
    }
    int k = I;
    vc<int> s;
    FOR(i, N) {
      if (dp[i][k] == P - v[k - 1] + c[0] + dp[i + 1][1]) s.ep(i + 1), k = 1;
      else ++k;
    }
    if (s.empty()) s.ep(0);
    print(dp[0][I]);
    print(s);
  }
}

int main() { Yorisou(); }
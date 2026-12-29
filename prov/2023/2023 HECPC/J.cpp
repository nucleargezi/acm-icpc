#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"
#include "YRS/fps/line_inte.hpp"

using T = M99;

void Yorisou() {
  LL(N, M);
  int S = 1 << N, U = S - 1;
  vc<vc<int>> v(N);
  FOR(i, N - 1) {
    int s = (3 << i) | (3 << (N + i));
    FOR(k, 2) FOR(j, 2) {
      int t = s ^ (1 << (i + k + N * j));
      v[lowbit(t & U)].ep(t);
    }
  }
  retsu<T> g(S, S);
  vc<int> q;
  FOR(s, S) {
    q.clear(), q.ep(s);
    FOR(i, si(q)) {
      int n = q[i];
      if ((n & U) == U) g[s][n >> N] += 1;
      else for (int x : v[lowbit(~n & U)]) if (not(n & x)) q.ep(n | x);
    }
  }
  vc<T> dp(S), f;
  dp[0] = 1;
  FOR(S << 1) {
    f.ep(dp[0]);
    vc<T> ndp(S);
    FOR(i, S) FOR(k, S) ndp[k] += dp[i] * g[i][k];
    dp.swap(ndp);
  }
  print(line_inte(f, M));
}

int main() { Yorisou(); }
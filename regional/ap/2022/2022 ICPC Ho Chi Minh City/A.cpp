#include "YRS/all.hpp"
#include "YRS/ds/un/dsu.hpp"
#include "YRS/ds/basic/retsu.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  INT(N, M);
  cin.ignore();
  vc<string> s(N + 1);
  FOR(i, N + 1) getline(cin, s[i]);
  VEC(int, a, N);
  dsu g(N * M);
  FOR(i, N) FOR(k, M) {
    int x = i * M + k;
    if (i and s[i][k << 1 | 1] != '_') g.merge(x, x - M);
    if (k and s[i + 1][k << 1] != '|') g.merge(x, x - 1);
  }
  int t = 0;
  vc<int> id(N * M, -1);
  retsu<int> w(N, g.c);
  FOR(i, N) FOR(k, M) {
    int x = g[i * M + k];
    if (id[x] == -1) id[x] = t++;
    ++w[i][id[x]];
  }
  int sz = 1 << t;
  vc<T> dp(sz);
  dp[0] = 1;
  vc<int> c(sz);
  FOR(i, N) {
    FOR(k, t) if (w[i][k]) FOR(s, sz) if (~s >> k & 1) dp[1 << k | s] += dp[s];
    if (a[i] != -1) FOR(s, sz) {
      if (s) c[s] = c[s & (s - 1)] + w[i][lowbit(s)];
      if (c[s] != a[i]) dp[s] = 0;
    }
  }
  print(SUM<T>(dp));
}

int main() { cin.tie(0)->sync_with_stdio(0), Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/sam.hpp"

void Yorisou() {
  STR(s);
  for (Z &c : s) c -= 'a';
  int N = si(s), p = 0;
  sam ss(N);
  vc<int> en(N * 2, N);
  FOR_R(i, N) {
    int x = s[i];
    p = ss.add(p, x);
    en[p] = i;
  }
  N = si(ss);
  vc<vc<int>> g(N);
  FOR(n, 1, N) g[ss[n].fa].ep(n);

  vc<int> q{0}, dp(N);
  FOR(i, N) {
    int n = q[i];
    for (int x : g[n]) q.ep(x);
  }
  FOR_R(i, 1, N) {
    int n = q[i];
    chmin(en[ss[n].fa], en[n]);
  }
  for (int n : q) for (int x : g[n]) {
    dp[x] = en[x] == en[n] ? dp[n] : (ss[n].sz & 1);
  }
  FOR_R(i, N) {
    int n = q[i], t = ss[n].sz & 1;
    if (g[n].empty()) continue;
    dp[n] = t ^ 1;
    for (int x : g[n]) if (dp[x] == t) dp[n] = t;
  }
  print("AB"[dp[0]]);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
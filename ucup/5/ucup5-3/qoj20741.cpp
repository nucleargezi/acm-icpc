#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/sam_ex.hpp"
#include "YRS/string/sam.hpp"
#include "YRS/ttr/hld.hpp"

void Yorisou() {
  STR(a, b);
  for (char &c : a) c -= 'a';
  for (char &c : b) c -= 'a';
  sam pr(si(b));
  pr.build(b);
  int P = si(pr);
  hld h(pr.build_dir_g(), 0, 1);
  vc<int> w(P);
  for (int p = 0, l = 0; int c : a) {
    while (p and pr[p][c] == -1) l = pr[p = pr[p].fa].sz;
    if (pr[p][c] != -1) p = pr[p][c], ++l;
    chmax(w[p], l);
  }
  FOR_R(i, 1, P) {
    int n = h.V[i], p = pr[n].fa;
    chmax(w[p], min(w[n], pr[p].sz));
  }
  FOR(i, 1, P) {
    int n = h.V[i], p = pr[n].fa;
    w[n] = w[p] + max(0, w[n] - pr[p].sz);
  }
  reverse(a), reverse(b);
  int N = si(a) + si(b);
  sam_ex ss(N);
  for (int p = 0; int c : a) p = ss.add(p, c);
  for (int p = 0; int c : b) p = ss.add(p, c);
  int M = si(ss);
  Z g = ss.build_dir_g();
  vc<set<int>> q(M);
  vc<ll> dp(M);
  for (int p = 0, i = si(b); int c : b) {
    p = ss[p][c], --i;
    int x = i ? pr.en[i - 1] : 0;
    q[p].eb(h.L[x]), dp[p] = w[x];
  }
  Z lcp = [&](int x, int y) { return w[h.lca(h.V[x], h.V[y])]; };
  Z f = [&](Z &f, int n) -> void {
    for (int x : g[n]) {
      f(f, x);
      ll v = dp[x];
      if (si(q[n]) < si(q[x])) q[n].swap(q[x]), swap(dp[n], dp[x]);
      for (int k : q[x]) {
        Z it = q[n].lower_bound(k);
        int l = 0;
        if (it != ed(q[n])) chmax(l, lcp(k, *it));
        if (it != bg(q[n])) chmax(l, lcp(k, *prev(it)));
        dp[n] += w[h.V[k]] - l;
        q[n].eb(k);
      }
      q[x].clear(), dp[x] = v;
    }
  };
  f(f, 0);
  INT(Q);
  FOR(Q) {
    STR(s);
    int n = si(s);
    vc<ll> rs(n);
    for (char &c : s) c -= 'a';
    int K = 0;
    for (int p = 0; K < n; ++K) if ((p = pr[p][s[K]]) == -1) break;
    int p = 0;
    FOR_R(i, K) p = ss[p][s[i]];
    FOR_R(i, K) {
      while (ss[p].fa != -1 and ss[ss[p].fa].sz >= i + 1) p = ss[p].fa;
      rs[i] = dp[p] + 1;
    }
    print(rs);
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
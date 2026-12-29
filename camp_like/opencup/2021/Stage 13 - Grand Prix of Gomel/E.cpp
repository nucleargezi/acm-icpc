#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/bcc_v_e.hpp"
#include "YRS/gg/scc.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<edge_id>> g(N);
  vc<vc<int>> dirg(N);
  vc<PII> es(M);
  FOR(i, M) {
    INT(a, b);
    --a, --b;
    es[i] = {a, b};
    g[a].ep(b, i), g[b].ep(a, i);
    dirg[a].ep(b);
  }

  vc<vc<int>> v(N);
  Z [vss, ess] = bcc_v_e(g);
  int n = si(vss);
  vc<int> in(N), ou(N);
  FOR(i, n) {
    var vs = vss[i];
    var eid = ess[i];
    if (si(vs) < 2) continue;
    for (int ei : eid) {
      var [a, b] = es[ei];
      ++ou[a], ++in[b];
    }
    int a = 0, b = 0;
    for (int x : vs) a += ou[x] == 2, b += in[x] == 2;
    if (a == 1 and b == 1) {
      for (int x : vs) {
        if (ou[x] == 2) a = x;
        if (in[x] == 2) b = x;
      }
      v[b].ep(a);
    }
    for (int x : vs) in[x] = ou[x] = 0;
  }

  Z [C, id] = scc(dirg);
  Z ng = scc_dag(dirg, C, id);
  vc<vc<int>> se(C);
  FOR(i, N) se[id[i]].ep(i);

  in.assign(C, 0);
  FOR(i, C) for (int x : ng[i]) ++in[x];
  vc<int> q;
  vc<ll> dp(C);
  FOR(i, C) if (not in[i]) q.ep(i);  
  ll s = 0;
  FOR(i, si(q)) {
    int n = q[i];
    dp[n] += si(se[n]);
    for (int x : se[n]) for (int y : v[x]) dp[n] -= dp[id[y]];
    s += dp[n] * si(se[n]);
    for (int x : ng[n]) {
      dp[x] += dp[n];
      if (not --in[x]) q.ep(x);
    }
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
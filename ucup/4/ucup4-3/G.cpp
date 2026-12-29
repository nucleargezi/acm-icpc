#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/random/rng.hpp"
#include "YRS/ds/un/dsu.hpp"

void Yorisou() {
  INT(N, M, Q);
  vc<vc<int>> g(N);
  dsu f(N);
  FOR(M) {
    INT(a, b);
    --a, --b;
    f.merge(a, b);
    g[a].ep(b), g[b].ep(a);
  }
  vc<vc<int>> v(N);
  FOR(i, N) v[f[i]].ep(i);
  FOR(i, N) if (i == f[i]) shuffle(v[i]);
  vc<int> q;
  int go = min(N, 100);
  vc<vc<int>> dis(go, vc<int>(N, 20001));
  FOR(i, go) {
    Z &d = dis[i];
    q.clear();
    FOR(k, N) if (f[k] == k) {
      int st = v[k][i % si(v[k])];
      d[st] = 0;
      q.ep(st);
    }
    FOR(t, si(q)) {
      int n = q[t];
      for (int x : g[n]) if (chmin(d[x], d[n] + 1)) q.ep(x);
    }
  }
  FOR(Q) {
    INT(a, b);
    --a, --b;
    bool ok = 0;
    if (f[a] == f[b]) {
      for (int i = 0; i < go and not ok; ++i) ok |= dis[i][a] + dis[i][b] <= 20000;
    } else {
      ok = 0;
    }
    YES(not ok);
  }
}

int main() { Yorisou(); }
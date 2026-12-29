#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/kinbo_mono.hpp"
#include "YRS/al/m/min.hpp"

void Yorisou() {
  INT(N);
  STR(s);
  FOR(i, N) s[i] -= '0';
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }

  vc<int> q{0}, L(N, -1);
  L[0] = 0;
  FOR(i, N) for (int x : g[q[i]]) {
    if (L[x] == -1) L[x] = si(q), q.ep(x);
  }

  vc<int> qq, d(N, N + 1);
  FOR(i, N) if (not s[i]) qq.ep(i), d[i] = 0;
  FOR(i, si(qq)) {
    int n = qq[i];
    for (int x : g[n]) if (d[x] == N + 1) {
      d[x] = d[n] + 1, qq.ep(x);
    }
  }

  vc<int> w(N, inf<int>), st;
  FOR(i, N) if (s[i]) w[i] = L[i];
  kinbo_mono<Min<int>> ds(g, w);
  INT(Q);
  VEC(int, p, Q);
  vc<int> rs(Q);
  Z I = argsort(p);
  FOR(i, Q) {
    st.clear();
    int K = p[I[i]], &c = rs[I[i]];
    FOR(i, N) if (s[i] and d[i] <= K and w[i] != -1) {
      ds.set(i, inf<int>);
    }
    FOR_R(i, N) if (int n = q[i]; s[n]) {
      int p = ds.prod(n, 0, K + 1);
      if (p == -1) continue;
      if (p == inf<int>) {
        c = -1;
        break;
      }
      ds.set(q[p], -1), st.ep(q[p]), ++c;
    }
    for (int x : st) ds.set(x, L[x]);
  }
  for (int x : rs) print(x);
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/un/dsu.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<int>> g(N), f(N);
  vc<PII> es(M);
  dsu F(N);
  FOR(i, M) {
    INT(a, b);
    --a, --b;
    es[i] = {a, b};
    g[a].ep(b);
    f[b].ep(a);
  }
  int c = N;
  FOR(n, N) {
    int sz = si(f[n]);
    FOR(i, 1, sz) {
      int a = f[n][i - 1], b = f[n][i];
      c -= F.merge(a, b);
    }
  }

  FOR(i, N) g[i].clear();
  vc<int> in(N);
  for (var [a, b] : es) {
    if (F[a] != F[b]) {
      g[F[a]].ep(F[b]);
      ++in[F[b]];
    } else return No();
  }
  vc<int> q{F[0]};
  FOR(i, si(q)) {
    int n = q[i];
    for (int x : g[n]) if (not --in[x]) q.ep(x);
  }
  if (si(q) != c) return No();
  
  vc<ll> val(N), rs(N, 1);
  FOR(i, si(q)) val[q[i]] = i;
  for (var [a, b] : es) rs[b] = val[F[b]] - val[F[a]];
  Yes();
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
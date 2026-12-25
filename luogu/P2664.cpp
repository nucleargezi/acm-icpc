#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/ddp_re.hpp"
#include "YRS/ttr/dpt/comp_size.hpp"

void Yorisou() {
  INT(N);
  VEC(int, c, N);
  for (int &x : c) --x;
  int K = QMAX(c);
  vc<vc<int>> g(N), se(K + 1);
  FOR(i, N) se[c[i]].ep(i);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }

  hld v(move(g));
  ddp_re<int, dp_comp_size> dp(v);
  vc<ll> rs(N);
  for (var se : se) if (si(se)) {
    for (int n : se) dp.set(n, 1);
    rs[0] += N - dp.prod();
    for (int n : se) {
      if (n) rs[n] += dp.prod(v.fa[n]);
      for (int x : v.g[n]) rs[x] -= dp.prod(x);
    }
    for (int n : se) dp.set(n, 0);
  }
  for (int x : v.V) if (x) rs[x] += rs[v.fa[x]];
  for (ll x : rs) print(x);
}

int main() { Yorisou(); }
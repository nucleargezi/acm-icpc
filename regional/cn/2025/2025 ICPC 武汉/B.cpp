#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ttr/bfn.hpp"
#include "YRS/gg/two_sat_range.hpp"

void Yorisou() {
  INT(N);
  vc<int> fa(N, -1);
  vc<vc<int>> g(N);
  FOR(i, 1, N) {
    INT(f);
    --f;
    fa[i] = f;
    g[f].ep(i);
  }

  bfn v(g);
  range_sat sat(N);
  FOR(i, 1, N) sat.ban(v[i], v[fa[i]], 0, 0);
  INT(Q);
  FOR(Q) {
    INT(x, d);
    --x;
    Z [l, r] = v.range(x, d + v.d[x]);
    if (l < r) sat.ban(v[x], v[x] + 1, l, r, 1, 1);
  }

  if (not sat.slv()) return No();
  Yes();
  Z vis(sat());
  vc<int> s;
  FOR(i, N) if (vis[i]) s.ep(v.V[i] + 1);
  print(si(s));
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
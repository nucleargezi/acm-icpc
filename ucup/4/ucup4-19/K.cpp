#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using P = PLL;

void Yorisou() {
  INT(N, M, C, T);
  INT(_, __);
  VEC(P, a, N);
  VEC(P, b, M);
  sort(b);
  vc<char> vis(N, 1), vf(M, 1);
  vc<int> c(N), to(N);
  vc<ll> rs(N, -1), ls(N, -1);
  ll ti = 0;
  while (QMAX(vis) and QMAX(vf)) {
    ll mn = inf<ll>, p = -1;
    FOR(i, N) if (vis[i]) {
      ll ne = inf<ll>;
      var [x, y] = a[i];
      FOR(k, M) if (vf[k]) {
        var [xx, yy] = b[k];
        if (chmin(ne, abs(xx - x) + abs(yy - y))) to[i] = k;
      }
      if (chmin(mn, ne)) p = i;
    }
    Z &[x, y] = a[p];
    Z [xx, yy] = b[to[p]];
    ll d = abs(xx - x) + abs(yy - y);
    if (c[p] >= C and ls[p] + T <= ti + d) {
      if (ls[p] + T == ti + d) vf[to[p]] = 0;
      d = ls[p] + T - ti;
      ll dd = d;
      if (dd <= abs(xx - x) and (xx - x)) x += (xx - x) / abs(xx - x) * dd, dd = 0;
      else dd -= abs(xx - x), x = xx;
      if (yy - y) y += (yy - y) / abs(yy - y) * dd;
      vis[p] = 0;
    } else {
      if (c[p] == C - 1) ls[p] = ti + d;
      x = xx, y = yy;
      vf[to[p]] = 0;
      ++c[p];
    }
    FOR(i, N) if (i != p and vis[i]) {
      int k = to[i];
      Z &[x, y] = a[i];
      var [xx, yy] = b[k];
      ll dd = d;
      if (c[i] >= C and ls[i] + T < ti + d) vis[i] = 0, dd = ls[i] + T - ti;
      if (dd <= abs(xx - x) and xx - x) x += (xx - x) / abs(xx - x) * dd, dd = 0;
      else dd -= abs(xx - x), x = xx;
      if (yy - y) y += (yy - y) / abs(yy - y) * dd;
    }
    ti += d;
  }
  FOR(i, N) if (ls[i] != -1) rs[i] = ls[i] + T;
  for (ll x : rs) print(x);
}

int main() { Yorisou(); }
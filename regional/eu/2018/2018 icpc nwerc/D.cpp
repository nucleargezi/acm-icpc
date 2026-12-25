// https://qoj.ac/contest/520/problem/1293
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/sht/dij.hpp"

void Yorisou() {
  LL(a, b);
  INT(N, M);
  vc<vc<edge_w<int>>> g(N), rg(N);
  FOR(M) {
    INT(x, y, w);
    --x, --y;
    g[x].ep(y, w);
    rg[y].ep(x, w);
  }

  Z ds = dij<ll>(g, 0).fi, dt = dij<ll>(rg, N - 1).fi;
  ll mx = ds[N - 1];
  Z ck = [&](ll W) -> bool {
    if (W >= mx) return 1;
    vi in(N), q;
    vl f(N);
    FOR(n, N) for (var e : g[n]) {
      if (dt[e] < inf<ll> and e.w + dt[e] <= W) ++in[n];
    }
    FOR(i, N) if (not in[i]) q.ep(i);
    FOR(i, si(q)) {
      int n = q[i];
      if (dt[n] == inf<ll>) continue;
      for (var e : rg[n]) if (e.w + dt[n] <= W) {
        chmax(f[e], min(b, f[n] + e.w));
        if (not --in[e]) q.ep(e);
      }
    }
    FOR(i, N) if (in[i]) f[i] = b;
    FOR(x, N) if (ds[x] < inf<ll>) {
      for (var e : g[x]) if (dt[e] < inf<ll>) {
        ll l = max({ds[x] + e.w, a, b - f[e]});
        ll r = min(a + e.w - 1, a + W - dt[e]);
        if (l <= r) return 1;
      }
    }
    return 0;
  };
  print(bina(ck, mx, -1));
}

int main() { Yorisou(); }
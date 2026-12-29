#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/sht/dij.hpp"

void Yorisou() {
  INT(N, K, s, t);
  --s, --t;
  VEC(int, xs, N);
  int tt = 0;
  vc<vc<PII>> dat(N), se(K);
  vc<vc<int>> id(N);
  vc<int> p(N);
  FOR(i, N) {
    INT(n);
    Z &a = dat[i];
    Z &v = id[i];
    a.resize(n);
    v.resize(n);
    p[i] = tt++;
    FOR(k, n) {
      Z &[c, w] = a[k];
      IN(c, w);
      --c;
      se[c].ep(tt, xs[i]);
      v[k] = tt++;
    }
  }
  
  vc<vc<edge_w<int>>> g(tt);
  FOR(i, N) {
    Z &a = dat[i];
    Z &v = id[i];
    int sh = p[i], n = si(dat[i]);
    FOR(k, n) {
      Z [c, w] = a[k];
      g[sh].ep(v[k], w);
      g[v[k]].ep(sh, 0);
    }
  }

  FOR(i, K) {
    var s = se[i];
    int n = si(s);
    FOR(i, n - 1) {
      var [f, x] = s[i];
      var [t, y] = s[i + 1];
      g[f].ep(t, abs(y - x));
      g[t].ep(f, abs(y - x));
    }
  }
  ll rs = dij<ll>(g, p[s]).fi[p[t]];
  print(rs == inf<ll> ? -1 : rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
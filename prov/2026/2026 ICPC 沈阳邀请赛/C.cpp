#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N, M, s);
  --s;
  VEC(ll, a, N);
  map<PII, int> mp;
  FOR(M) {
    INT(a, b, c);
    --a, --b;
    chmax(mp[{a, b}], c);
  }

  vc<vc<PII>> g(N);
  vc<ll> b(a);
  for (var [e, c] : mp) {
    var [f, t] = e;
    if (f == t) b[f] += c;
    else g[f].ep(t, c);
  }

  min_heap<pair<ll, int>> q;
  pair mx{a[s], s};
  vc<char> vis(N);
  vis[s] = 1;
  Z ad = [&](int x) {
    if (not vis[x] and pair{b[x], x} >= mx) vis[x] = 1, q.eb(a[x], x);
  };
  for (Z [x, w] : g[s]) b[x] += w;
  FOR(i, N) ad(i);
  while (si(q)) {
    int n = pop(q).se;
    chmax(mx, pair{a[n], n});
    for (Z [x, w] : g[n]) b[x] += w, ad(x);
  }
  YES(SUM<int>(vis) == N);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
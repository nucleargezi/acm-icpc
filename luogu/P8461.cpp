#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/mcf.hpp"

void Yorisou() {
  INT(N, L, R);
  VEC(PII, la, L);
  VEC(PII, lb, R);
  VEC(int, a, L);
  VEC(int, b, R);
  vc<int> f;
  for (var [l, r] : la) f.ep(l), f.ep(r);
  for (var [l, r] : lb) f.ep(l), f.ep(r);
  unique(f);
  int n = si(f);
  vc<PII> id(n);
  int sz = L + R;
  FOR(i, n) {
    Z &[a, b] = id[i];
    a = sz++, b = sz++;
  }
  int s = sz, t = s + 1, lm = 1'000'000;
  sz += 2;
  mcf<int, ll> g(sz);

  ll D = f.back() - f[0];

  FOR(i, n - 1) g.add(id[i].fi, id[i + 1].fi, 1, 0);
  FOR(i, n) g.add(id[i].fi, id[i].se, N, f.back() - f[i]);

  FOR(i, L) {
    g.add(s, i, 1, lm - a[i]);
    var [l, r] = la[i];
    FOR(k, n) if (l <= f[k] and f[k] <= r) {
      g.add(i, id[k].fi, 1, f[k] - f[0]);
    }
  }
  FOR(i, R) {
    var [l, r] = lb[i];
    FOR(k, n) if (l <= f[k] and f[k] <= r) g.add(id[k].se, i + L, 1, 0);
    g.add(i + L, t, 1, lm - b[i]);
  }
  Z [flow, cost] = g.flow(s, t, N);
  if (flow != N) print(-1);
  else print(flow * ll(2 * lm + D) - cost);
}

int main() { Yorisou(); }
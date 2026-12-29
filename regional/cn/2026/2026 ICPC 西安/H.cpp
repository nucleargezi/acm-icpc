#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  LL(X, Y);
  VEC(PLL, v, N);
  vc<ll> x;
  vc<PLL> g;
  ll mm = 0, s = 0;
  for (var [a, b] : v) {
    ll h = max(0ll, mm - a);
    chmax(mm, a + b);
    if (h <= b) {
      g.ep(h, -1);
      g.ep(b, 1);
      s += b - h;
      x.ep(h);
      x.ep(b);
    }
  }
  sort(g);
  unique(x);
  ll rs = s * Y, c = 0;
  int p = 0;
  while (p < si(g) and g[p].fi == 0) c += g[p++].se;
  for (ll pr = 0; ll x : x) if (x != 0) {
    s += (x - pr) * c;
    while (p < si(g) and g[p].fi == x) c += g[p++].se;
    chmin(rs, s * Y + x * X);
    pr = x;
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
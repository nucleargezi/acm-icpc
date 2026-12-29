#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, K);
  VEC(int, a, N);
  ll s = 0;
  Z f = [&](Z &f, int l, int r, int o = -1) -> vc<ll> {
    if (l + 1 == r) {
      s += K == 1;
      vc<ll> mp;
      mp.ep(ll(a[l]) << 32 | 1);
      return mp;
    }
    int m = mid(l, r);
    Z ls = f(f, l, m, 0), rs = f(f, m, r, 1);
    for (ll e : ls) {
      int x = e >> 32, c = e;
      s += lb(rs, ll(x + 1) << 32) - lb(rs, ll(x) << 32 | max(K - c, 0));
    }
    for (ll e : ls) if (int(e) >= K) s += lb(rs, e >> 32 << 32);
    for (ll e : rs) if (int(e) >= K) s += lb(ls, e >> 32 << 32);
    if (o == -1) return {};
    if (o == 0) reverse(bg(a) + l, bg(a) + r);
    int mx = -1, c = 0;
    ls.clear();
    FOR(i, l, r) {
      if (chmax(mx, a[i])) c = 1;
      else if (mx == a[i]) ++c;
      ls.ep(ll(mx) << 32 | c);
    }
    if (o == 0) reverse(bg(a) + l, bg(a) + r);
    return ls;
  };
  f(f, 0, N);
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
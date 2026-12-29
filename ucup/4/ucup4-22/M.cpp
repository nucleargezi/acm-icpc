#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/minkovski_sum.hpp"

using P = point<ll>;

void Yorisou() {
  INT(N, Q);
  vc<ll> a(N);
  for (ll &x : a) IN(x);

  vc<P> bs(N);
  FOR(i, N) {
    int x = a[i];
    if (x == -1) bs[i] = {1, 0};
    else bs[i] = {0, x};
  }
  Z f = [&](Z &f, int l, int r) -> vc<P> {
    if (l + 1 == r) return {bs[l]};
    int m = (l + r) >> 1;
    vc<P> ls, rs;
    P sm;
    FOR_R(i, l, m) ls.ep(sm += bs[i]);
    sm = {};
    FOR(i, m, r) rs.ep(sm += bs[i]);
    ls = rearrange(ls, hull(ls));
    rs = rearrange(rs, hull(rs));
    vc<P> ms(minkovski_sum(move(ls), move(rs)));
    for (P p : f(f, l, m)) ms.ep(p);
    for (P p : f(f, m, r)) ms.ep(p);
    ms = rearrange(ms, hull_upper(ms));
    return ms;
  };

  Z s = f(f, 0, N);
  s.ep(0, 0);
  s = rearrange(s, hull_upper(s));
  if (si(s) > 1 and s[0].x == s[1].x) s.erase(bg(s));
  if (si(s) > 1 and s.back().x == s.end()[-2].x) s.pop_back();
  int n = si(s);
  
  FOR(Q) {
    LL(x);
    int l = 0, r = n - 1;
    Z ck = [&](int i) -> bool {
      if (i == n - 1) return 0;
      P v = s[i + 1] - s[i];
      return v.x * x <= v.y;
    };
    if (not ck(0)) l = 0;
    else l = bina(ck, l, r) + 1;
    print(-s[l].x * x + s[l].y);
  }
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/range_hull_prod.hpp"

struct MX {
  struct X {
    PLL l, r;
    ll s = 0;
    X(int x = -1, ll y = 0) : l(x, y), r(l) {}
  };
  X unit() { return {}; }
  X op(X a, const X &b) {
    if (a.l.fi < 0) return b;
    if (b.l.fi < 0) return a;
    ll x = b.l.fi - a.r.fi, y = b.l.se - a.r.se, k = x > 0 ? y / x : 0;
    a.s += b.s + k * y - x * k * (k + 1) / 2;
    a.r = b.r;
    return a;
  }
};

void Yorisou() {
  INT(N);
  VEC(PII, a, N);
  int H = QMAX(a).fi;
  vl v(H + 2);
  for (Z [h, k] : a) ++v[h - k + 1], --v[h + 1];
  v.resize(H + 1);
  FOR(2) FOR(i, 1, H + 1) v[i] += v[i - 1];
  vc<MX::X> w;
  FOR(i, H + 1) w.ep(i, v[i]);
  range_hull_prod<MX> seg(v, w);
  print(seg.prod(0, H + 1, 2).s);
}
int main() { Yorisou(); }
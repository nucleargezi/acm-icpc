#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/funnel.hpp"

using re = ld;
using P = point<ll>;
using Q = pair<P, P>;

void Yorisou() {
  INT(N);
  VEC(Q, a, N);
  P s, t;
  re v;
  IN(s, t, v);
  if (s.x > t.x) swap(s, t);
  Z in = [&](P p, int i) {
    return a[i].fi.x <= p.x and p.x <= a[i].se.x and
           a[i].fi.y <= p.y and p.y <= a[i].se.y;
  };
  int L = 0, R = N - 1;
  FOR(i, N) {
    if (in(s, i)) L = i;
    if (in(t, i)) chmin(R, i);
  }
  vc<Q> b;
  FOR(i, L, R) b.ep(P{a[i].se.x, max(a[i].fi.y, a[i + 1].fi.y)},
                    P{a[i].se.x, min(a[i].se.y, a[i + 1].se.y)});
  Z pa = funnel(s, t, b);
  re rs = 0;
  FOR(i, 1, si(pa)) rs += (pa[i] - pa[i - 1]).length();
  setp(12);
  print(rs / v);
}

int main() { Yorisou(); }

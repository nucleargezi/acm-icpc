// https://qoj.ac/contest/4846/problem/27800
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/point.hpp"

using P = point<ll>;

void Yorisou() {
  INT(N);
  map<P, int> mp;
  FOR(N) {
    P p;
    int c;
    IN(p, c);
    mp[p] += c;
  }
  N = si(mp);
  vc<P> a;
  vc<int> c;
  for (var [p, w] : mp) a.ep(p), c.ep(w);
  vc<pair<P, int>> v;
  int res = inf<int>;
  if (N == 1) res = bg(mp)->se;
  FOR(i, N) FOR(k, i + 1, N) {
    P s = a[i], t = a[k];
    v.clear();
    int ls = 0, rs = 0;
    FOR(i, N) {
      int tp = ccw(s, a[i], t);
      if (tp < 0) ls += c[i];
      else if (tp > 0) rs += c[i];
      else v.ep(a[i], c[i]), ls += c[i];
    }
    chmin(res, abs(ls - rs));
    sort(v);
    for (var x : v) ls -= x.se, rs += x.se, chmin(res, abs(ls - rs));
  }
  print(res);
}

int main() { Yorisou(); }
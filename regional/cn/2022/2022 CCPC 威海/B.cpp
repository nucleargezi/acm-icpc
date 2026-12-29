#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, s, N);
  vc<PII> d, a{{s.back(), 0}};
  FOR(i, 1, N) {
    int x = s[i] - s[i - 1];
    if (x < -1) return print(-1);
    if (x >= 0) d.ep(x, i);
  }
  if (si(d) >= 29) return print(-1);
  set<vc<int>> se;
  Z f = [&](Z &f, int n) -> bool {
    if (n < 0) return 1;
    vc<int> prod;
    for (var [x, id] : a) prod.ep(x);
    sort(prod);
    if (not se.eb(prod).se) return 0;
    FOR(i, si(prod)) {
      if (i and prod[i] == prod[i - 1]) continue;
      ll xy = prod[i], b = xy - d[n].fi;
      if (b < 4) continue;
      ll det = b * b - 4 * xy;
      if (det < 0) continue;
      ll r = round(sqrtl(det));
      if (r * r != det or ((b - r) & 1)) continue;
      int x = (b - r) / 2, y = (b + r) / 2;
      if (x < 2 or y < 2) continue;
      int k = 0;
      for (;a[k].fi != xy;) ++k;
      a[k].fi = x;
      a.insert(bg(a) + k + 1, {y, d[n].se});
      if (f(f, n - 1)) return 1;
      a.erase(bg(a) + k + 1);
      a[k].fi = xy;
    }
    return 0;
  };
  if (not f(f, si(d) - 1)) return print(-1);
  
  int c = N - si(a);
  vc<int> pr(c, 1), rs(N);
  FOR(i, si(a)) pr.ep(a[i].fi), rs[a[i].se] = c + i;
  print(pr);
  c = 0;
  FOR(i, 1, N) print(s[i] < s[i - 1] ? ++c : rs[i]);
}

int main() { Yorisou(); }
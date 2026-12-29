#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(T3<int>, a, N);
  vc<int> f;
  f.reserve(3 * N);
  for (Z &[a, b, c] : a) {
    for (int i : {a, b, c}) FOR(k, -1, 2) f.ep(i + k);
  }
  sort(f);
  f.erase(unique(all(f)), ed(f));
  for (Z &[a, b, c] : a) {
    a = lb(f, a);
    b = lb(f, b);
    c = lb(f, c);
  }
  int sz = si(f);
  vc<vc<PII>> v(sz);
  for (Z &[a, b, c] : a) v[b].ep(a, c);
  
  vc<pair<int, ll>> dp, ndp;
  dp.ep(0, 0);

  FOR(i, sz) if (si(v[i])) {
    if (si(v[i]) > 2 or dp.empty()) return print(-1);
    ndp.clear();
    if (si(v[i]) == 1) {
      var [fir, to] = v[i][0];
      for (var [pr, w] : dp) {
        ll d = f[i] - f[fir], dd = f[to] - f[i];
        if (fir >= pr) {
          ndp.ep(i, w + d);
          ndp.ep(to, w + d + dd);
        }
        if (i >= pr) {
          ndp.ep(to, w + dd);
        }
      }
    } else {
      var [a, b] = v[i][0];
      var [c, d] = v[i][1];
      ll d0 = f[i] - f[a], dd0 = f[b] - f[i];
      ll d1 = f[i] - f[c], dd1 = f[d] - f[i];
      for (var [pr, w] : dp) {
        if (a >= pr) {
          ndp.ep(d, w + d0 + dd1);
        }
        if (c >= pr) {
          ndp.ep(b, w + d1 + dd0);
        }
      }
    }
    sort(ndp, [&](var a, var b) { return a.fi == b.fi ? a.se > b.se : a.fi < b.fi; });
    dp.clear();
    for (var [i, w] : ndp) {
      if (dp.empty() or (dp.back().fi < i and dp.back().se < w)) dp.ep(i, w);
    }
  }
  if (dp.empty()) return print(-1);
  ll s = 0;
  for (var [i, w] : dp) s = max(s, w);
  print(s);
}

int main() { Yorisou(); }
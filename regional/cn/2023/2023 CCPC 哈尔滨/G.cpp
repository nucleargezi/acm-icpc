#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N, M, K);
  VEC(T3<int>, a, K);
  for (Z &[l, r, y] : a) {
    --y;
    swap(r, y), swap(l, r);
  }
  if (N == 1) return YES();
  if (M > K + K + K) return NO();
  vc<vc<PII>> lr(M);
  for (var [y, l, r] : a) lr[y].ep(l - 1, r);
  for (Z &v : lr) {
    v.insert(bg(v), {0, 0});
    sort(v);
    v.ep(N, N);
    int n = si(v);
    vc<PII> ls;
    FOR(i, n - 1) {
      int l = v[i].se, r = v[i + 1].fi;
      if (l < r) ls.ep(l, r);
    }
    v.swap(ls);
  }
  ll s = 0, es = 0;
  for (var v : lr) s += si(v);
  FOR(i, M - 1) {
    var a = lr[i];
    var b = lr[i + 1];
    int k = 0, j = 0;
    while (k < si(a) and j < si(b)) {
      var [l, r] = a[k];
      var [lp, rp] = b[j];
      es += max(0, min(r, rp) - max(l, lp));
      if (r < rp) ++k;
      else ++j;
    }
  }
  YES(es == s - 1);
}

int main() { Yorisou(); }
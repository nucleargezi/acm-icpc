#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using P = PII;
using cp = const P &;
using re = ld;

re dist(cp a, cp b) {
  ll x = a.fi - b.fi, y = a.se - b.se;
  return sqrtl(x * x + y * y);
}

void Yorisou() {
  INT(N, M, K, b, e);
  int n = max(ceil(N, b), ceil(M, e));
  PII p[3]{}, t;
  IN(p[0], p[1], p[2], t);

  vc<re> f(n + 1, inf<re>);
  f[0] = 0;
  FOR(K) {
    vc<re> ff(f);
    P s;
    IN(s);
    re mx = inf<re>;
    FOR(i, 3) chmin(mx, dist(s, p[i]) + dist(p[i], t));
    FOR(i, n) if (f[i] != inf<re>) chmin(ff[i + 1], f[i] + mx);
    if (n > 1) {
      mx = inf<re>;
      FOR(i, 3) FOR(k, 3) if (i != k) {
        chmin(mx, dist(s, p[i]) + dist(p[i], p[k]) + dist(p[k], t));
      }
      FOR(i, n - 1) if (f[i] != inf<re>) chmin(ff[i + 2], f[i] + mx);
    }
    if (n > 2) {
      mx = inf<re>;
      FOR(i, 3) FOR(k, 3) if (i != k) FOR(j, 3) if (i != j and k != j) {
        chmin(mx, dist(s, p[i]) + dist(p[i], p[k]) + dist(p[k], p[j]) + dist(p[j], t));
      }
      FOR(i, n - 2) if (f[i] != inf<re>) chmin(ff[i + 3], f[i] + mx);
    }
    f.swap(ff);
  }
  print(f[n]);
}

int main() { Yorisou(); }
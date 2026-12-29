#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/string/SA/SA.hpp"

void Yorisou() {
  INT(N);
  VEC(string, a, N);
  int sz = N;
  for (var s : a) sz += si(s);
  vi s, id, ls;
  FOR(i, N) {
    int n = si(a[i]);
    FOR(k, n) s.ep(N + a[i][k] - 'a'), id.ep(i), ls.ep(n - k);
    s.ep(i), id.ep(-1), ls.ep(0);
  }

  SA sa(s, N + 26);
  Z &p = sa.sa, &lcp = sa.lcp;
  vi f(sz);
  int w = 0;
  FOR(i, N, sz) {
    w = id[p[i]] == id[p[i - 1]] ? min(w, lcp[i - 1]) : lcp[i - 1];
    f[i] = w;
  }
  w = 0;
  FOR_R(i, N, sz - 1) {
    w = id[p[i]] == id[p[i + 1]] ? min(w, lcp[i]) : lcp[i];
    chmax(f[i], w);
  }

  vc<PII> rs(N, {inf<int>, -1});
  FOR(i, N, sz) {
    int o = p[i], k = id[o], d = f[i] + 1;
    if (d <= ls[o] and chmin(rs[k].fi, d)) rs[k].se = si(a[k]) - ls[o];
  }
  FOR(i, N) {
    Z [d, o] = rs[i];
    if (o == -1) IMPOSSIBLE();
    else print(a[i].substr(o, d));
  }
}

int main() { Yorisou(); }
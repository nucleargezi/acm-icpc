#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/un/dsu.hpp"
#include "YRS/gg/unicycle_forest.hpp"
#include "YRS/dp/subset_sum_first.hpp"

void Yorisou() {
  INT(N, K);
  int sz = N;
  N <<= 1;
  dsu uf(N);
  vc<int> w(N);
  vc<PII> es(N);
  FOR(i, N) {
    INT(a, b, c);
    --a, --b, b += sz;
    es[i] = {a, b};
    w[i] = c;
    uf.merge(a, b);
  }

  vc<int> c(N);
  FOR(i, N) --c[uf[i]];
  for (var [a, b] : es) if (++c[uf[a]] > 0) return NO();

  Z [C, vs, rin, fa, fe, rt, g] = unicycle_forest(N, es);
  vc<int> f;
  FOR(i, C) {
    int s = 0, c = 0;
    var e = rin[i];
    FOR(i, si(e)) {
      s += w[e[i]];
      if (i & 1) c += w[e[i]];
    }
    f.ep(abs(s - c - c));
  }
  int A = 0, B = 0;
  FOR(i, N) if (fe[i] != -1) (i < sz ? A : B) += w[fe[i]];
  f.ep(abs(A - B));
  int s = SUM<int>(f);
  subset_sum_first dp(s);
  for (int x : f) dp.add(x);
  int rs = s;
  FOR(i, s + 1) if (dp.dp[i] != inf<int>) chmin(rs, abs(s - i - i));
  YES(rs <= K);
}

int main() { Yorisou(); }
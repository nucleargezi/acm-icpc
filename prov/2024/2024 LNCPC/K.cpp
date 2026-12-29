#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  set<PII> se;
  vc<T3<int>> dat;
  FOR(i, N) {
    INT(op, x);
    if (op == 1) se.eb(x, i);
    else {
      Z it = se.lower_bound({x, 0});
      dat.ep(x, it->se, i);
      se.extract(it);
    }
  }
  for (var [x, i] : se) dat.ep(x, i, N);
  
  bitset<1 << 19> dp;
  dp.reset(), dp[0] = 1;
  Z f = [&](Z &f, int l, int r, vc<int> I) -> void {
    if (l >= r) return;
    Z t = dp;
    int m = mid(l, r);
    vc<int> ls, rs;
    for (int i : I) {
      var [x, pl, pr] = dat[i];
      if (pl <= l and pr >= r) {
        dp |= dp << x;
      } else {
        if (pl < m) ls.ep(i);
        if (pr > m) rs.ep(i);
      }
    }
    if (l + 1 == r) print((int)dp.count() - 1);
    else f(f, l, m, move(ls)), f(f, m, r, move(rs));
    dp = t;
  };
  vc<int> I(si(dat));
  iota(all(I), 0);
  f(f, 0, N, move(I));
}

int main() { Yorisou(); }
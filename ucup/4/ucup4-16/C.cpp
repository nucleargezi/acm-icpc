#include "YRS/aa/fast.hpp"
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/hashmap.hpp"
#include "YRS/pr/divisors.hpp"

void Yorisou() {
  LL(x);
  if (x == 1) return print(1);
  int rs = min(x, 140ll);
  hashmap<int> mp;
  constexpr int lm = 1000'0000;
  vc<int> dp(lm);
  FOR(i, lm) dp[i] = i;
  FOR(i, 1, lm) {
    chmin(dp[i], dp[i - 1] + 1);
    int c = 2;
    FOR(k, i + i, lm, i) {
      chmin(dp[k], dp[i] + 2 + c);
      ++c;
    }
  }
  Z f = [&](Z &f, ll ls, ll s) {
    if (ls < lm) {
      chmin(rs, dp[ls] + s);
      return;
    }
    if (s + topbit(ls) * 3 >= rs) return;
    if (not mp.contains(ls)) {
      mp[ls] = s;
    } else {
      Z &w = mp[ls];
      if (s >= w) return;
      w = s;
    }
    chmin(rs, s + ls);
    Z to = divisor(ls);
    for (Z x : to) if (x != ls) {
      f(f, ls / x, s + x + 2);
    }
    f(f, ls - 1, s + 1);
  };
  f(f, x, 0);
  print(rs);
}

int main() { Yorisou(); }
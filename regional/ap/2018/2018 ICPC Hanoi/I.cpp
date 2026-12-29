#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/hashmap.hpp"

void Yorisou() {
  INT(N);
  STR(s);
  int n = si(s), f = 0;
  FOR(i, n) if (s[i] == '*') f |= 1 << i;
  hashmap<ll> dp;
  dp[0] = 1;
  ll rs = 0;
  FOR(i, N) {
    hashmap<ll> ndp;
    dp.enum_all([&](Z k, Z v) {
      int t = k << 1 | 1;
      FOR(x, 2) {
        int p = x ? t : t & f;
        if (p >> (n - 1) & 1) {
          rs += v << (N - i - 1);
        } else {
          ndp[p] += v;
        }
      }
    });
    dp = move(ndp);
  }
  print(rs);
}

int main() { Yorisou(); }
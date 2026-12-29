// https://qoj.ac/contest/4844/problem/27782
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"

void Yorisou() {
  INT(N);
  RET(int, a, 4, N);
  map<int, ll> dp, ndp;
  dp[0] = 0;
  FOR(k, N) {
    ndp.clear();
    FOR(s, 1 << 4) {
      bool ok = 1;
      FOR(i, 3) ok &= not((s >> i & 1) & (s >> (i + 1) & 1));
      if (not ok) continue;
      int d = 0;
      FOR(i, 4) if (s >> i & 1) d += a[i][k];
      for (var [a, b] : dp) if (not(a & s)) chmax(ndp[s], b + d);
    }
    dp.swap(ndp);
  }
  ll s = 0;
  for (var [a, b] : dp) chmax(s, b);
  print(s);
}

int main() { Yorisou(); }
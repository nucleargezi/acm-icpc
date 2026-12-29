#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(x, Q);
  int lm = 1 << (topbit(x) + 1);
  vc<int> dp(lm + 1);
  FOR(k, 1, lm + 1) dp[k] = dp[k - 1] + (gcd((1ll * k * x) ^ x, ll(x)) == 1);
  Z f = [&](ll x) { return dp[x % lm] + x / lm * dp[lm]; };
  FOR(Q) {
    LL(l, r);
    --l;
    print(f(r) - f(l));
  }
}

int main() { Yorisou(); }
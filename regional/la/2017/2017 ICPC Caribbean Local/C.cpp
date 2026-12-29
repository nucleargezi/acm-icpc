#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/factors.hpp"

void Yorisou() {
  INT(N);
  Z fac = factor(N);
  int dp[30]{}, s = 0;
  FOR_R(i, 2, 30) {
    int c = 1;
    for (var [e, p] : fac) c *= p / i + 1;
    dp[i] = c - 1;
    FOR(k, i * 2, 30, i) dp[i] -= dp[k];
    s += dp[i];
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
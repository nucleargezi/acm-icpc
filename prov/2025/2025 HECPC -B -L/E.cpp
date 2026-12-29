#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"
#include "YRS/mod/powtable.hpp"

using T = M11;
using re = ld;

constexpr int n = 500;
constexpr T inv = T(100).inv();

void Yorisou() {
  INT(N, h, K);
  T x;
  IN(x);
  re px = x.val() / 100.l;
  x *= inv;
  VEC(T, q, N);
  VEC(T, p, N);
  vc<re> cp(N);
  FOR(i, N) cp[i] = p[i].val() / 100.l;
  FOR(i, N) q[i] *= inv;
  FOR(i, N) p[i] *= inv;
  vc<T> pw = pow_table_1(x, N), dp(n);
  dp[0] = 1;
  FOR(i, N) {
    vc<T> ndp(n);
    re pp = cp[i];
    FOR(k, min(n, h)) {
      if (pp >= 1) break;
      T cp= p[i] * pw[k];
      ndp[k] += (1 - cp) * (1 - q[i]) * dp[k];
      if (k + 1 < h) ndp[k + 1] += (1 - cp) * q[i] * dp[k];
      pp *= px;
    }
    dp.swap(ndp);
    if (K and (i + 1) % K == 0) {
      dp[0] = SUM<T>(dp);
      FOR(i, 1, n) dp[i] = 0;
    }
  }
  print(SUM<T>(dp).inv());
}

int main() { Yorisou(); }
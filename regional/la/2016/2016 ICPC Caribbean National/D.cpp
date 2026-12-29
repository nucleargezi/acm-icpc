#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/factors.hpp"
#include "YRS/pr/lpf_table.hpp"

void Yorisou() {
  const int n = 1'000;
  vi lpf = lpf_table(n), ts(n + 1);
  FOR(p, 2, n + 1) if (lpf[p] == p) {
    int a = 1, b = 1, k = 2;
    for (; b; ++k) a = exchange(b, (a + b) % p);
    ts[p] = k;
  }

  for (ll N, B; IN(N, B), N and B;) {
    ll rs = inf<ll>;
    for (var [p, e] : factor(B, lpf)) {
      ll m = N / ts[p], s = m + (p == 2 ? m / 2 : 0);
      for (ll x = m; x /= p;) s += x;
      chmin(rs, s / e);
    }
    print(rs);
  }
}

int main() { Yorisou(); }
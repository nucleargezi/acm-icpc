#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/subset_sum_first.hpp"

void Yorisou() {
  for (array<int, 6> a; IN(a), QMAX(a) != 0;) {
    int s = 0;
    FOR(i, 6) s += (i + 1) * a[i];
    subset_sum_first dp(s);
    bool ok = ~s & 1;
    if (ok) {
      FOR(i, 6) FOR(a[i]) dp.add(i + 1);
      ok &= dp.dp[s / 2] != inf<int>;
    }
    print(ok ? "Can" : "Can't");
  }
}

int main() { Yorisou(); }
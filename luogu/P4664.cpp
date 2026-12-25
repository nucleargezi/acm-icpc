#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/subset_sum_first.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  Z I = argsort(a);
  reverse(I);
  a = rearrange(a, I);
  int s = SUM<int>(a);
  subset_sum_first dp(s);
  for (int x : a) dp.add(x);
  FOR_R(i, s / 2 + 1, s + 1) if (dp.dp[i] != inf<int>) {
    int k = dp.dp[i] - 1;
    if (i - a[k] > s / 2) continue;
    a = dp.get(a, i);
    for (int &x : a) x = I[x] + 1;
    print(si(a));
    print(a);
    break;
  }
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/subset_sum_first.hpp"

void Yorisou() {
  INT(N, T);
  VEC(int, a, N);
  int s = a[0];
  FOR(i, 1, N) s -= a[i];
  vi f;
  FOR(i, 2, N) f.ep(a[i]);
  subset_sum_first dp(SUM<int>(f));
  for (int x : f) dp.add(x);
  Z op = dp.get(f, (T - s) / 2);
  reverse(op);
  FOR(i, si(op)) print(op[i] + 2 - i);
  FOR(N - 1 - si(op)) print(1);
}

int main() { Yorisou(); }
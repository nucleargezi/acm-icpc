#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/knuth.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  a = pre_sum(a);
  Z w = [&](int l, int r) { return a[r] - a[l]; };
  print(knuth_dp<int, 0>(N, w)[0][N]);
}

int main() { Yorisou(); }
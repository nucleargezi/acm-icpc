#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/range/range_dist_kth.hpp"

void Yorisou() {
  INT(N, K);
  VEC(int, a, N);
  range_dist_kth wm(a);
  if (K > si(wm.val)) print("NO RESULT");
  else print(wm.kth(0, N, K - 1));
}

int main() { Yorisou(); }
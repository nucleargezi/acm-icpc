#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/monge.hpp"
#include "YRS/ds/st/st_dis.hpp"
#include "YRS/al/m/max_subarray_sum.hpp"

void Yorisou() {
  INT(N, M);
  VEC(int, a, N);
  if (M == 0) return print(0);
  st_dis_t<Max_subarr_sum<int>> st({all(a)});
  Z w = [&](int l, int r) { return -max(0, st.prod(l, r).mx); };
  print(-monge_dp<ll>(N, w, 0, min(N, M)));
}

int main() { Yorisou(); }
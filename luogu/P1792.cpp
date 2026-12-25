#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/monge.hpp"
#include "YRS/ds/st/range_max.hpp"

void Yorisou() {
  INT(N, K);
  VEC(int, a, N);
  if (2 * K > N) return print("Error!");
  range_max<int> st(a);
  ll lm = 0;
  for (int x : a) lm += abs(x);
  Z w = [&](int l, int r) -> ll {
    if (r - l == 1) return lm;
    return -st.prod(l, r - 1);
  };
  ll rs = -monge_dp<ll>(N, w, K);
  rotate(bg(a), bg(a) + N - 1, ed(a));
  st.build(a);
  chmax(rs, -monge_dp<ll>(N, w, K));
  print(rs);
}

int main() { Yorisou(); }
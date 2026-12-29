#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/f/stirling_1.hpp"
#include "YRS/fps/comp_f_x_plus_1_divx.hpp"

using T = M99;

void Yorisou() {
  INT(N, K);
  if (N == K) return print(0);
  Z f = comp_f_x_plus_1_divx(stirling_1_n<T>(N - 1));
  T rs = 0;
  FOR(i, N + K - 1, si(f)) rs += f[i];
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
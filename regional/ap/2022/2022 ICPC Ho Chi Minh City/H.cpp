#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/f/prod_of_one_minus_xn.hpp"

using T = M99;

void Yorisou() {
  INT(N, D);
  int K = min(250000ll, 1ll * N * (N - 1) / 2);
  vc<int> a;
  FOR(i, D + 1, N + 1) a.ep(i);
  fps f = prod_of_one_minus_xn<T>(a, K);
  a.assign(N - D, 1);
  f = f * prod_of_one_minus_xn<T>(a, K, 1);
  FOR(i, 1, K + 1) print(f[i]);
}

int main() { Yorisou(); }
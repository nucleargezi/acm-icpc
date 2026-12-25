#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/f/prod_of_one_minus_xn_pow.hpp"

using T = M11;

void Yorisou() {
  INT(N, M);
  VEC(int, b, N);
  Z f = prod_of_one_minus_xn_pow<T>(vl(N + 1, -1), M);
  T s = 0, rs = 0;
  FOR(k, 1, N + 1) {
    s += b[N - k];
    FOR(j, k, M + 1, k) rs += s * f[M - j];
  }
  print(rs);
}

int main() { Yorisou(); }
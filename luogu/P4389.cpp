#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/f/prod_of_f_xn_pow.hpp"

using T = M99;

void Yorisou() {
  INT(N, M);
  fps f{1, -1};
  vc<ll> c(M + 1);
  FOR(N) {
    INT(x);
    --c[x];
  }
  f = prod_of_f_xn_pow(f, c, M);
  FOR(i, M) print(f[i + 1]);
}

int main() { Yorisou(); }
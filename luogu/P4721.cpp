#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/inv.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  vc<T> f(N);
  f[0] = 1;
  FOR(i, 1, N) {
    INT(x);
    f[i] = -x;
  }
  print(inv(f));
}

int main() { Yorisou(); }
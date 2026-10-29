#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/comp_inv.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  VEC(T, f, N);
  print(comp_inv(f));
}

int main() { Yorisou(); }
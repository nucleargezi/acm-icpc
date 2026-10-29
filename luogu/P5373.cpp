#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/comp.hpp"

using T = M99;

void Yorisou() {
  INT(N, M);
  VEC(T, f, N + 1);
  VEC(T, g, M + 1);
  print(comp(f, g));
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/conv_ffp.hpp"

using T = M99;

void Yorisou() {
  INT(N, M);
  VEC(T, a, N + 1);
  VEC(T, b, M + 1);
  print(conv_ffp(a, b));
}

int main() { Yorisou(); }
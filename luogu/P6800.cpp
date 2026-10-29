#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/multi_geo.hpp"

using T = M99;

void Yorisou() {
  INT(N, c, m);
  VEC(T, f, N);
  print(eval_geo<T>(f, 1, c, m));
}

int main() { Yorisou(); }
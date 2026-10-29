#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/ffp.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  VEC(T, f, N);
  print(ffp_to_p(f));
}

int main() { Yorisou(); }
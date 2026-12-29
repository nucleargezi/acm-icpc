#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/poly_rec.hpp"

using T = M99;

void Yorisou() {
  INT(N, M, D);
  VEC(T, a, M);
  vc<fps> p(M + 1, fps(D + 1));
  IN(p);
  print(*poly_rec(a, p, N));
}

int main() { Yorisou(); }
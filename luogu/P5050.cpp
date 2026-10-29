#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/multi.hpp"

using T = M99;

void Yorisou() {
  INT(N, Q);
  VEC(T, f, N + 1);
  VEC(T, q, Q);
  for (T x : eval(f, q)) print(x);
}

int main() { Yorisou(); }
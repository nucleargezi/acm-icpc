#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/trig.hpp"

using T = M99;

void Yorisou() {
  INT(N, op);
  VEC(T, f, N);
  print(op ? atan(f) : asin(f));
}

int main() { Yorisou(); }
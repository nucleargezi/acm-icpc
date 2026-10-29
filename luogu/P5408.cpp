#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/f/stirling_1.hpp"

using T = Mint<167772161>;

void Yorisou() {
  INT(N);
  print(stirling_1_n<T>(N));
}

int main() { Yorisou(); }
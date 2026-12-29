#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint_t.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  T s = 0, f = 1;
  FOR(i, 1, N + 1) s = s * i + f, f *= i;
  print(T(2) - s / (f * N));
}

int main() { Yorisou(); }
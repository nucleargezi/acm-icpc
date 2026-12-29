#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

void Yorisou() {
  LL(N);
  print((T(4).pow(N) - T(3).pow(N + 1) + 3 * T(2).pow(N) - 1));
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint_t.hpp"

using T = M11;

void Yorisou() {
  INT(N);
  T a = 26, b = N == 2 ? 650 : 0, c = N == 2 ? 0 : T(26).pow(N) - 26;
  print(a, b, c);
}

int main() { Yorisou(); }
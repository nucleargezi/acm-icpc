#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"
#include "YRS/mod/binom.hpp"

using T = M99;

void Yorisou() {
  INT(N, M);
  print(fac(N) * C(N - 1, M - 1));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
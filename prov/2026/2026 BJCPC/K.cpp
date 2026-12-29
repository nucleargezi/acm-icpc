#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/binom.hpp"

using T = M99;
binom<T> C;

T f(int x) {
  if (x == 1) return 1;
  int y = (x + 1) >> 1;
  return C.ifac(x) * (x - y) + f(y);
}

void Yorisou() {
  INT(N);
  print(f(N));
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

void Yorisou() {
  LL(a, b);
  if (a & b & 1) print(T(2).pow(a + b - 2));
  else if ((a | b) & 1) print(T(2).pow((a & 1 ? b : a) - 1));
  else print(1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
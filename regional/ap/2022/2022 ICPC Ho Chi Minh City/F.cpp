#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(N, x, y);
  IN(x, y);
  setp(8);
  print(N * sqrtl(x * x + y * y) / 2);
}

int main() { Yorisou(); }
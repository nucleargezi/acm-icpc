#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  sort(a);
  int s = 0;
  s += max(0, pop(a));
  s += max(0, pop(a));
  print(s);
}

int main() { Yorisou(); }
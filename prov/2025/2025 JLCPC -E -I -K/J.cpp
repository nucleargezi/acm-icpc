#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(a, b);
  if (b & 1) swap(a, b);
  print(a > b ? 1 : 2);
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(a, b);
  b -= a + a;
  int c = b / 2, d = a - c;
  b += a + a;
  Yes(b == 4 * c + 2 * d and c >= 0 and d >= 0);
}

int main() { Yorisou(); }
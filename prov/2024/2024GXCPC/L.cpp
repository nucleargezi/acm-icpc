#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(x);
  for (++x; ; ++x) {
    if ((x - 8 + 12 * 12 * 12) % 12 == 0) return print(x);
  }
}

int main() { Yorisou(); }
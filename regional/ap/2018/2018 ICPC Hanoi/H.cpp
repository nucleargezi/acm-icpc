#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  int a, b;
  while (IN(a, b), a or b) {
    int s = 0;
    if (b & 1) ++b, ++s;
    if (((b / 2) & 1) != (a & 1)) b += 2, s += 2;
    print(s + b / 2 + (a + b / 2) / 2);
  }
}

int main() { Yorisou(); }
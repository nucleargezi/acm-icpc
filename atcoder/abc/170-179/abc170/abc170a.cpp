#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  VEC(int, a, 5);
  FOR(i, 5) if (a[i] == 0) print(i + 1);
}

int main() { Yorisou(); }
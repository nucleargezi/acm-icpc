#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  print(2 * N);
  FOR(i, N) {
    print(1 + 2 * i, 1 + i);
    print(1 + 2 * i, 2 + i);
  }
}

int main() { Yorisou(); }
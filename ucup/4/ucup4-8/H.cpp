#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  int s = 600;
  FOR(N) {
    INT(x);
    s -= x;
  }
  print(s);
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;

void Yorisou() {
  REAL(R, S);
  re s = 0;
  INT(N);
  FOR(N) {
    REAL(x);
    s += (R - x) / S + 2;
  }
  print(s);
}

int main() { Yorisou(); }
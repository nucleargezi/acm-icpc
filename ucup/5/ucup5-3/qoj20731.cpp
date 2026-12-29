#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(R);
  print(0, 0);
  print(R, R);
  print(R + R, 0);
  print(R, -R);
  print(R + R, -(R + R));
  print(R + R + R, -R);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
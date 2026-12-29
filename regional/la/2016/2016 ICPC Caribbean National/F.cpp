#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  STR(s);
  int a = 0;
  for (char x : s) a += x >= 'a' and x <= 'z';
  print(N - a, a);
}

int main() { Yorisou(); }
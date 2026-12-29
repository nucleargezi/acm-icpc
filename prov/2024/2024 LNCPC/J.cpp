#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, a, b, c);
  VEC(PII, v, N);
  INT(d);
  int s = 0;
  for (var [x, y] : v) if (x + y < c) s += y + min(x + d, a) >= c;
  print(s);
}

int main() { Yorisou(); }
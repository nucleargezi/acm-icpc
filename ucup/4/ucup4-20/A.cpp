#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

using re = ld;

void Yorisou() {
  REAL(a, b, c, d, N, M);
  a = abs(a - c), b = abs(b - d);
  re dis = sqrtl(a * a + b * b);
  if (N >= 3) return print(-1);
  if (N == 1) return print(sqrtl(a * a + b * b + M * M / 4.l) + M / 2.l);
  if (N == 2) return print(dis + M + M);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
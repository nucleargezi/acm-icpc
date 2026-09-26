#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/wave/sswave_2d.hpp"

void Yorisou() {
  INT(N);
  VEC(PII, a, N);
  sswave_2d g(a);
  ll s = 0;
  for (var [x, y] : a) s += g.count(x, inf<int>, ine<int>, y + 1) - 1;
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
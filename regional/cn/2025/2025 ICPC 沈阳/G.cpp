#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/minkovski_sum.hpp"
#include "YRS/ge/basic/area.hpp"

using re = ld;
using P = point<ll>;

void Yorisou() {
  INT(N, M);
  VEC(P, a, N);
  VEC(P, b, M);
  for (Z &x : a) x = -x;
  print((re)area(a) / area(min_sum(a, b)) * area(b) / 2);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
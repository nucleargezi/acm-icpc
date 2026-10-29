#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/exp/min_circle.hpp"

using re = ld;
using P = point<re>;

void Yorisou() {
  INT(N);
  VEC(P, a, N);
  Z [O, R] = get<0>(min_circle(a));
  print(R);
  print(O);
}

int main() { Yorisou(); }
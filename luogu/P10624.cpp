#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/circle.hpp"

using re = ld;
using P = point<re>;

void Yorisou() {
  INT(N, R);
  circle<re> C({0, 0}, R);
  VEC(P, a, N);
  setp(9);
  print(C.area_ins(a));
}

int main() { Yorisou(); }
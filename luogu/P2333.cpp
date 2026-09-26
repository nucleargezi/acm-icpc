#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/circle.hpp"

using re = ld;
using P = point<re>;

void Yorisou() {
  setp(2);
  INT(N);
  REAL(s);
  VEC(P, a, N);
  if (ccw(a[0], a[1], a[2]) == -1) reverse(a);
  print(bina_real<re>([&](re r) {
    return circle<re>({}, r).area_ins(a) < s;
  }, 0, 1'000'000'000));
}

int main() { Yorisou(); }
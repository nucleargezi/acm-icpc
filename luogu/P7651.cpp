#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/circle.hpp"

using re = ld;
using P = point<re>;

void Yorisou() {
  setp(2);
  P a, b, c, d;
  IN(a, b);
  if (a.x > b.x) swap(a.x, b.x);
  if (a.y > b.y) swap(a.y, b.y);
  c = (a + b) / 2 + (b - a).rol90(0) / 2;
  d = (a + b) / 2 + (b - a).rol90(1) / 2;
  vc<P> f{a, c, b, d};
  circle<re> C;
  IN(C.O, C.R);
  print(abs(C.area_ins(f)));
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/hull3.hpp"

using re = ld;
using P = p3<ll>;

void Yorisou() {
  vc<P> p;
  INT(l, c, r, d);
  p.ep(l, c, 0);
  p.ep(l, d, 0);
  p.ep(r, c, 0);
  p.ep(r, d, 0);

  INT(N);
  FOR(N) {
    INT(a, b, c, d, h);
    p.ep(a, b, 0);
    p.ep(a, b, h);
    p.ep(a, d, 0);
    p.ep(a, d, h);
    p.ep(c, b, 0);
    p.ep(c, b, h);
    p.ep(c, d, 0);
    p.ep(c, d, h);
  }

  setp(4);
  re s = 0;
  bool f = 0;
  for (var [i, k, j] : hull3(p)) {
    f = 1;
    s += (p[i] - p[k]).det(p[i] - p[j]).length() / 2;
  }
  s += (r - l) * (d - c) * (f ? -1 : 1);
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
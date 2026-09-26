#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/area.hpp"

using re = ld;
using P = point<re>;

void Yorisou() {
  INT(N);
  VEC(P, a, N);
  P p;
  for (var x : a) p += x;
  p /= N;
  re s = area(a) / 2;
  FOR(i, N) {
    Z l = a[i] - a[(i + N - 1) % N], r = a[(i + 1) % N] - a[i];
    s += (a[i] - p).sq() * (pi / N + atan2l(l.det(r), l.dot(r)) / 2);
  }
  setp(15);
  print(s);
}

int main() { Yorisou(); }
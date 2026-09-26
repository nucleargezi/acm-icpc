#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/hull.hpp"
#include "YRS/ge/basic/angle_sort.hpp"

using re = f128;
using P = point<ll>;

void Yorisou() {
  INT(N);
  VEC(P, a, N);
  a = rearrange(a, hull(a));
  N = si(a);
  if (N < 2) return print(0);

  vc<P> d;
  FOR(i, N) {
    P p = a[(i + 1) % N] - a[i];
    d.ep(p), d.ep(p.rol90());
  }
  Z I = angle_sort(d);
  int l = 0, r = 0;
  Z go = [&](int i) { (i & 1 ? l : r) = (i / 2 + 1) % N; };
  for (int i : I) go(i);
  re rs = 0;
  FOR(k, N * 2) {
    int i = I[k], j = I[(k + 1) % (N * 2)];
    go(i);
    re th = atan2l(d[i].det(d[j]), d[i].dot(d[j]));
    if (th < 0) th += pi * 2;
    rs += (a[l] - a[r]).length() * th;
  }
  print(rs);
}

int main() { Yorisou(); }
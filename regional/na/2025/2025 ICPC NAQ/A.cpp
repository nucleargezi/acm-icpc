// https://qoj.ac/contest/2554/problem/14437
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  array<ll, 3> a, c;
  IN(a, c);
  FOR(i, 3) a[i] = max(0ll, a[i] - c[i]);
  LL(x, y);
  ll s = 0, d = min(x, a[0]);
  x -= d, a[0] -= d;
  s += d;
  d = min(y, a[2]);
  y -= d, a[2] -= d;
  s += d;
  x += y;
  d = min(x, a[1]);
  a[1] -= d;
  s += d;
  print(QMAX(a) == 0 ? s : -1);
}

int main() { Yorisou(); }
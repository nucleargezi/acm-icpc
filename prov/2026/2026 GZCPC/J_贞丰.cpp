#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/point.hpp"

using P = point<ll>;

void Yorisou() {
  INT(N, Q);
  VEC(P, a, N);
  vc<int> b, c;
  FOR(i, N) {
    int l = (i + N - 1) % N, r = (i + 1) % N, st = ccw(a[l], a[i], a[r]);
    if (st == 1 and a[i].y > a[l].y and a[i].y > a[r].y) b.ep(a[i].y);
    if (st == -1 and a[i].y < a[l].y and a[i].y < a[r].y) c.ep(a[i].y);
  }
  sort(b), sort(c);
  FOR(Q) {
    INT(x);
    print(si(b) - ub(b, x) - si(c) + ub(c, x));
  }
}

int main() { Yorisou(); }
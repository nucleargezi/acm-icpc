// https://qoj.ac/contest/4847/problem/27817
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/exp/min_circle.hpp"

using re = ld;
using P = point<re>;

void Yorisou() {
  setp(9);
  INT(N, M, l);
  VEC(P, a, l);
  INT(Q);
  vc<P> c(l);
  FOR(Q) {
    c.clear();
    INT(n);
    FOR(n) {
      INT(i);
      --i;
      c.ep(a[i]);
    }
    Z [C, i, k, j] = min_circle(c);
    print(C.R);
  }
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ge/basic/hull.hpp"
#include "YRS/ge/basic/convex_polygon.hpp"

using P = point<int>;

void Yorisou() {
  INT(N, Q);
  VEC(P, a, N);
  convex_polygon g(rearrange(a, hull(a)));
  FOR(Q) {
    P p;
    IN(p);
    YES(g.side(p) != -1);
  }
}

int main() { Yorisou(); }
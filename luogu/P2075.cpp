#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/range/range_lis_w.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  range_lis_w<int> g(a);
  FOR(Q) {
    INT(l, r);
    --l;
    print(g.prod(l, r));
  }
}

int main() { Yorisou(); }
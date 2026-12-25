#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/range_hull_prod.hpp"
#include "YRS/al/m/add.hpp"

void Yorisou() {
  INT(N);
  VEC(ll, a, N);
  range_hull_prod<Add<int>> seg(move(a), vi(N, 1));
  INT(Q);
  FOR(Q) {
    INT(l, r);
    --l;
    print(seg.prod(l, r, 2) - 1);
  }
}

int main() { Yorisou(); }
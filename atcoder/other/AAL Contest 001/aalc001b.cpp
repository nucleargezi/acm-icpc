#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/range_min_add.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(ll, a, N);
  range_min_add<ll> seg(move(a));
  FOR(Q) {
    INT(op, l, r);
    --l;
    if (op == 1) {
      INT(x);
      seg.apply(l, r, x);
    } else {
      print(seg.prod(l, r));
    }
  }
}

int main() { Yorisou(); }
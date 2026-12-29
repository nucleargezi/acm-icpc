#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"
#include "YRS/al/m/min.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  seg_t<Min<int>> seg(move(a));
  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(i, x);
      --i;
      seg.set(i, x);
    } else {
      INT(l, r);
      --l;
      print(seg.prod(l, r));
    }
  }
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/rec_min_chmin.hpp"

void Yorisou() {
  INT(D, S, Q);
  rec_min_chmin<int> seg(D, S, [&](Z, Z) { return 0; });
  FOR(Q) {
    INT(d, s, w, x, y);
    int z = seg.prod(x, x + d, y, y + s ) - w;
    seg.apply(x, x + d, y, y + s, z);
  }
  print(-seg.prod(0, D, 0, S));
}

int main() { Yorisou(); }
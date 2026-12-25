#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"
#include "YRS/al/m/max.hpp"
#include "YRS/mod/barrett.hpp"

void Yorisou() {
  INT(Q, P);
  const barrett M(P);
  seg_t<Max<int>> seg(Q);
  uint n = 0, t = 0;
  FOR(Q) {
    CH(op);
    INT(x);
    if (op == 'A') {
      x = M(x + t);
      seg.set(n++, x);
    } else {
      print(t = seg.prod(n - x, n));
    }
  }
}

int main() { Yorisou(); }
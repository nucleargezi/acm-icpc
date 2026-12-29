#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"
#include "YRS/al/m/add_div.hpp"

using MX = Add_div;
MX S;

MX::X f(int x) { return S.op(S.add(x), S.div(2)); }

void Yorisou() {
  INT(N, Q);
  seg_t<MX> seg(N, [&](int) {
    INT(x);
    return f(x);
  });
  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(i, x);
      --i;
      seg.set(i, f(x));
    } else {
      INT(l, r);
      --l;
      Z [a, b, c] = seg.prod(l, r);
      if (c < 0) print(-1);
      else if (a > 0 or c > 0) print(1);
      else print(0);
    }
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
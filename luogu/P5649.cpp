#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/al/am/sum_minmax_affine.hpp"
#include "YRS/ds/toptree/toptree_sayo.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(PII, e, N - 1);
  using M = Sum_minmax_affine<int>;
  toptree<Top_sayo<M>> g(N, [](int) {
    INT(x);
    return M::X{x, x, x};
  });
  for (var [a, b] : e) g.link(a - 1, b - 1);
  INT(rt);
  --rt;
  FOR(Q) {
    INT(op, x);
    --x;
    if (op == 1) rt = x;
    else if (op == 0 or op == 5) {
      INT(a);
      g.apply_sub(rt, x, M::A{op == 5, a});
    } else if (op == 2 or op == 6) {
      INT(y, a);
      g.apply_path(x, y - 1, M::A{op == 6, a});
    } else if (op == 9) {
      INT(y);
      g.evert(rt), g.move_sub(x, y - 1);
    } else if (op == 3 or op == 4 or op == 11) {
      Z a = g.prod_sub(rt, x);
      print(M::op(a.p, a.s)[op == 11 ? 0 : op - 2]);
    } else {
      INT(y);
      print(g.prod_path(x, y - 1).p[op == 10 ? 0 : op - 6]);
    }
  }
}

int main() { Yorisou(); }
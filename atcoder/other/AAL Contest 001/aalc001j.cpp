#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/segdl.hpp"

struct MX {
  using X = ll;
  using A = char;
  X unit() { return 0; }
  X op(X a, X b) { return a + b; }
  A id() { return 0; }
  A fu(A a, A b) { return a ^ b; }
  X map(X x, A f, ll n) { return f ? n - x : x; }
};

using DS = segdl<MX, 0, ll>;
using np = DS::np;

void Yorisou() {
  INT(Q);
  DS seg(0, 1'000'000'000'000'000'001ll);
  np t = 0;
  FOR(Q) {
    LL(op, l, r);
    --l;
    if (op == 1) {
      t = seg.apply(t, l, r, 1);
    } else {
      print(seg.prod(t, l, r));
    }
  }
}

int main() { Yorisou(); }
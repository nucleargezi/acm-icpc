#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/segdl.hpp"
#include "YRS/al/am/sum_add.hpp"

using S = segdl<Sum_add<ll>>;
using np = S::np;

constexpr int lm = 1'000'000'001;

void Yorisou() {
  INT(N, Q);
  S seg(1, lm + 1);
  np t = 0;
  FOR(N) {
    INT(l, r, w);
    ++r;
    t = seg.apply(t, l, r, w);
  }
  t = seg.set(t, lm, 1'000'000'000'000'000'000ll);

  FOR(Q) {
    INT(x);
    LL(h);
    ++x;
    int i = seg.maxr(t, [&](ll s) { return s < h; }, x);
    print(i == lm ? -1 : i - x + 1);
  }
}

int main() { Yorisou(); }
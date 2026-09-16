#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/inc_mst.hpp"
#include "YRS/ds/seg/segd.hpp"
#include "YRS/al/m/add.hpp"

using S = segd<Add<int>, 1>;

void Yorisou() {
  INT(N, M, Q, t);
  inc_mst<ll> mst(N);
  VEC(PII, es, M);
  S seg(0, M);
  vc<S::np> rt(M);
  FOR(i, M) {
    Z &[a, b] = es[i];
    --a, --b;
    if (i) rt[i] = rt[i - 1];
    int pr = mst.add(a, b, -i, i);
    if (pr != i) {
      if (pr != -1) rt[i] = seg.set(rt[i], pr, 0);
      rt[i] = seg.set(rt[i], i, 1);
    }
  }

  int ls = 0;
  FOR(Q) {
    INT(l, r);
    if (t) {
      l = (1ll * t * ls + l) % M;
      r = (1ll * t * ls + r) % M;
    } else --l, --r;
    if (l > r) swap(l, r);
    print(ls = N - seg.prod(rt[r], l, r + 1));
  }
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/seg/seg_t.hpp"

struct MX {
  using X = PII;
  using cp = const X &;
  X unit() { return {}; }
  X op(cp a, cp b) { return {a.fi + b.fi, min(a.se, a.fi + b.se)}; }
};

void Yorisou() {
  INT(N, Q);
  VEC(PII, a, N);
  for (Z &[l, r] : a) --l, --r;
  seg_t<MX> seg(N * 2);
  Z set = [&](int i, int x) {
    Z [l, r] = a[i];
    seg.set(l, {x, 0});
    seg.set(r, {-x, -x});
  };
  vc<int> L(N);
  int p = 0;
  FOR(i, N) {
    while (seg.prod(a[i].fi, a[i].se) != PII{}) set(p++, 0);
    set(i, 1);
    L[i] = p;
  }
  FOR(Q) {
    INT(l, r);
    --l, --r;
    Yes(l >= L[r]);
  }
}

int main() { Yorisou(); }
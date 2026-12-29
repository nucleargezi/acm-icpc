#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/nt/range/xor_range.hpp"
#include "YRS/ds/seg/segd.hpp"
#include "YRS/al/m/min.hpp"

using dyn_seg = segd<Min<int>>;
using np = dyn_seg::np;

void Yorisou() {
  INT(N, M);
  VEC(int, a, N);
  ll ans = inf<ll>;
  int s = a[0], t = a[N - 1];
  if ((s ^ t) <= M) chmin(ans, 0);
  vc<PII> lp, rp;
  FOR(i, 1, N - 1) {
    int v = a[i];
    if ((s ^ v) <= M and (t ^ v) <= M) chmin(ans, v);
    if ((s ^ v) <= M) lp.ep(v, v);
    if ((t ^ v) <= M) rp.ep(v, v);
  }
  dyn_seg seg(0, 1 << 30);
  np tt = 0;
  for (var [x, w] : rp) tt = seg.set(tt, x, w);
  for (var [x, w] : lp) {
    xor_range(x, 0, M + 1, [&](int l, int r) {
      ll t = seg.prod(tt, l, r);
      if (t != inf<int>) chmin(ans, w + t);
    });
  }
  print(ans == inf<ll> ? -1 : ans * 2 + s + t);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
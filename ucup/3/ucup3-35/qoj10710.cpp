#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/bit/range_sumadd.hpp"
#include "YRS/al/beats/sum_add_chmin.hpp"

using beats = Sum_add_chmin<ll>;
void slv() {
  INT(N, Q);
  VEC(ll, a, N);
  vc<ll> b(N);
  FOR(i, 1, N) b[i] = a[i] - a[i - 1];
  Z aa(a), bb(b);

  AngelBeats<beats> seg({all(b)});
  range_sum_add<ll> bit(N + 1);
  Z get = [&](int i) { return a[i] + bit.prod(0, i + 1); };
  Z ke = [&]() { return seg.prod(1, N).s + get(0); };

  seg.apply(0, N, beats::cmin(0));
  YES(ke() >= 0);
  FOR(Q) {
    LL(l, r, a0, d);
    --l;
    bit.add(l, l + 1, a0);
    bit.add(l + 1, r, d);
    bit.add(r, r + 1, -(a0 + d * (r - l - 1)));
    seg.apply(l, l + 1, beats::add(a0));
    seg.apply(l + 1, r, beats::add(d));
    if (r < N) seg.set(r, get(r) - get(r - 1));
    seg.apply(0, N, beats::cmin(0));
    YES(ke() >= 0);
  }
}

int main() {
  INT(T);
  FOR(T) slv();
}
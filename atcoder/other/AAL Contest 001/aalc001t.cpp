#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_dual.hpp"
#include "YRS/ds/bit/sbit.hpp"

struct MX {
  using X = PII;
  using cp = const X &;
  X unit() { return {}; }
  X op(cp a, cp b) { return {a.fi + b.fi, max(a.se + b.fi, b.se)}; }
  static constexpr bool commute = 0;
};

void Yorisou() {
  INT(N, Q, K);
  VEC(int, a, N);
  for (int &x : a) --x;
  vc<vc<PII>> q(N);
  FOR(i, Q) {
    INT(m, x);
    q[m - 1].ep(x - 1, i);
  }
  sbit<int> bit(N);
  seg_dual<MX> seg(N);
  vc<ll> rs(Q);
  ll s = 0;
  FOR(i, N) {
    int x = a[i];
    s += bit.prod(x + 1, min(N, x + K + 1));
    bit.add(x, 1);
    seg.apply(max(0, x - K), x, {1, 1});
    seg.apply(x + 1, min(N, x + K + 1), {-1, 0});
    for (var[y, k] : q[i]) {
      rs[k] = s + bit.prod(y + 1, min(N, y + K + 1)) - seg[y].se;
    }
  }
  for (ll x : rs) print(x);
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/wave/sswave.hpp"
#include "YRS/ds/wave/wave_mat_2d_mono.hpp"

struct MX {
  using X = array<int, 3>;
  using cp = const X &;
  X unit() { return {}; }
  X op(cp a, cp b) { return {a[0] | b[0], a[1] | b[1], a[2] | b[2]}; }
  static constexpr bool commute = 1;
};

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  Z f = a;
  unique(f);
  vi c(N);
  FOR(i, N) c[i] = lb(f, a[i]);
  sswave wm(c);
  vc<array<int, 3>> rs(Q);
  vc<vc<array<int, 4>>> qs(N);
  FOR(i, Q) {
    INT(l, r, c, d);
    --l, --c;
    int x = wm.kth(l, r, c), y = wm.kth(l, r, d - 1);
    if (x == y) {
      FOR(k, min(3, d - c)) rs[i][k] = f[x];
      continue;
    }
    int p = wm.rank(l, r, x + 1) - c, q = d - wm.rank(l, r, y);
    FOR(k, 3) {
      if (k < p) rs[i][k] |= f[x];
      if (k < q) rs[i][k] |= f[y];
    }
    if (x + 1 < y) qs[r - 1].ep(array{l, x + 1, y, i});
  }

  wave_mat_2d_mono<int, MX> ds(N, [&](int i) {
    return tuple{i, c[i], array<int, 3>{a[i], 0, 0}};
  });
  vc<PII> pr(si(f), {-1, -1});
  FOR(r, N) {
    Z &[p, q] = pr[c[r]];
    if (p != -1) ds.add(p, {0, a[r], 0});
    if (q != -1) ds.add(q, {0, 0, a[r]});
    q = p, p = r;
    for (var [l, x, y, id] : qs[r]) {
      Z s = ds.prod(l, r + 1, x, y);
      FOR(k, 3) rs[id][k] |= s[k];
    }
  }
  for (var s : rs) print(ll(s[0]) + s[1] + s[2]);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
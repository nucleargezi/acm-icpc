#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/segd.hpp"

struct MX {
  using X = array<ll, 3>;
  X unit() { return {ine<ll> / 4, ine<ll> / 4, ine<ll> / 4}; }
  X op(var a, var b) {
    return {max(a[0], b[0]), max(a[1], b[1]), max({a[2], b[2], a[1] + b[0]})};
  }
};

using DS = segd<MX>;
using np = DS::np;

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  Z I(inverse(argsort(a)));
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  vc<int> fa(N, -1), q{0};
  FOR(i, si(q)) {
    int n = q[i];
    for (int x : g[n]) if (x != fa[n]) fa[x] = n, q.ep(x);
  }

  DS seg(0, N);
  vc<np> rt(N);
  vc<ll> w(N);
  vc<int> sz(N, 1);
  Z f = [&](Z &f, np n, ll d) -> void {
    if (not n or not d) return;
    FOR(i, 3) n->x[i] += d * (1 + (i == 2));
    f(f, n->l, d), f(f, n->r, d);
  };
  ll rs = 0;
  FOR_R(i, N) {
    int n = q[i];
    rt[n] = seg.set(rt[n], I[n], {0, a[n], ine<ll> / 4});
    for (int x : g[n]) if (x != fa[n]) {
      if (sz[n] < sz[x]) swap(rt[n], rt[x]), swap(w[n], w[x]);
      f(f, rt[x], w[n] - w[x]);
      sz[n] += sz[x];
      rt[n] = seg.merge(rt[n], rt[x]);
    }
    ll d = max(0ll, seg.prod(rt[n])[2] - w[n] * 2);
    rs += d, w[n] += d;
  }
  print(rs);
}

int main() { Yorisou(); }
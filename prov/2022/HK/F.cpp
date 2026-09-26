#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/hld.hpp"
#include "YRS/ttr/fast_lca.hpp"
#include "YRS/ds/bit/sbit.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  vc<vc<int>> q(N);
  for (int i = 1; i * (i + 1) < N; ++i) {
    for (int k = i + 1; i * k < N; ++k) q[i * k].ep(i);
  }
  
  hld v(g);
  fast_lca fs(v);
  sbit<int> bit(N);
  vc<ll> f(N);
  ll s = ll(N + 1) * N / 2;
  FOR(n, N) {
    for (int x : q[n]) {
      int y = n / x, k = fs.lca(x - 1, y - 1);
      s -= k >= n;
      bit.ad(v.L[x - 1], 1);
      bit.ad(v.L[y - 1], 1);
      bit.ad(v.L[k], -2);
    }
    if (n) f[n] -= bit(v.L[n], v.R[n]);
    for (int x : v.g[n]) f[x] += bit(v.L[x], v.R[x]);
  }
  f[0] = s;
  for (int i : v.V) if (i) f[i] += f[v.fa[i]];
  for (ll x : f) print(x);
}

int main() { Yorisou(); }
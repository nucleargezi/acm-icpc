#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/dsu_on_tree.hpp"
#include "YRS/ttr/tr.hpp"
#include "YRS/ds/bit/sbit.hpp"

void Yorisou() {
  INT(N, Q);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  tr v(g);
  
  vc<vc<PII>> q(N);
  FOR(i, Q) {
    INT(p, k);
    --p;
    q[p].ep(k, i);
  }
  
  sbit<ll> bit(N);
  Z ad = [&](int i) {
    bit.add(v.d[i], v.sz[i] - 1);
  };
  Z cl = [&](var vs) {
    for (int i : vs) bit.add(v.d[i], 1 - v.sz[i]);
  };
  vc<ll> rs(Q);
  Z ke = [&](int n) {
    int d = v.d[n];
    for (var [k, i] : q[n]) {
      rs[i] = min(d, k) * ll(v.sz[n] - 1) + bit.prod(d + 1, min(d + k + 1, N));
    }
  };
  dsu_on_tree(g, ad, cl, ke);
  for (ll x : rs) print(x);
}

int main() { Yorisou(); }
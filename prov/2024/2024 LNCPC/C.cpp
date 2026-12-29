#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N + 1);
  vc<int> fa(N + 1);
  vc<ll> w(N + 1);
  FOR(i, 1, N + 1) {
    INT(f, c);
    w[i] = c;
    g[f].ep(i);
    fa[i] = f;
  }
  multiset<ll> se;
  vc<int> q{0};
  FOR(i, si(q)) {
    int n = q[i];
    for (int x : g[n]) q.ep(x);
    if (si(g[n])) se.eb(w[n]), w[n] = 0;
  }
  FOR_R(i, 1, N + 1) {
    int n = q[i];
    if (fa[n] != -1) w[fa[n]] += w[n];
    if (si(g[n])) {
      Z it = se.lower_bound(w[n]);
      if (it == ed(se)) return NO();
      se.extract(it);
    }
  }
  YES(w[0] <= 2200);
}

int main() { Yorisou(); }
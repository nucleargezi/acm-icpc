#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/bcc_e.hpp"
#include "YRS/flow/max_flow.hpp"

void Yorisou() {
  INT(N, M);
  VEC(T3<int>, es, M);
  vc<vc<edge_id>> g(N);
  FOR(i, M) {
    Z &[a, b, c] = es[i];
    --a, --b;
    g[a].ep(b, i), g[b].ep(a, i);
  }

  Z [T, id] = bcc_e(g);
  vc<int> l(T, -1), r(T, -1);
  FOR(i, M) {
    var [a, b, c] = es[i];
    if (id[a] != id[b]) continue;
    int &k = l[id[a]], &j = r[id[b]];
    if (k == -1 or c < get<2>(es[k])) k = i;
    if (j == -1 or c >= get<2>(es[j])) j = i;
  }
  int mx = -1, x = -1, y = -1;
  FOR(i, T) if (l[i] != -1) {
    var [a, b, c] = es[l[i]];
    var [f, t, d] = es[r[i]];
    if (chmax(mx, d - c)) x = l[i], y = r[i];
  }

  int s = N, t = N + 1;
  max_flow<int> f(t + 1, s, t);
  FOR(i, M) if (i != x and i != y) {
    var [a, b, c] = es[i];
    f.add(a, b, 1, 1);
  }
  f.add(s, get<0>(es[x]), 1);
  f.add(s, get<1>(es[x]), 1);
  f.add(get<0>(es[y]), t, 1);
  f.add(get<1>(es[y]), t, 1);

  Z pa = f.path_dec();
  reverse(pa[1]);
  vc<int> rs;
  FOR(i, 2) for (int k : pa[i]) if (k < N) rs.ep(k + 1);
  print(mx);
  print(si(rs));
  print(rs);
}

int main() { Yorisou(); }
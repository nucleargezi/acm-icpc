// https://qoj.ac/contest/4841/problem/27753
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/sht/dij.hpp"

void Yorisou() {
  INT(Q);
  FOR(i, Q) {
    INT(V, T);
    vc<vc<edge_w<int>>> g(V);
    FOR(V) {
      string s;
      getline(s);
      stringstream cin(s);
      int f;
      cin >> f;
      for (int t, c; cin >> t >> c;) g[f].ep(t, c);
    }
    FOR(T) {
      INT(a, b);
      g[a].ep(b, 0), g[b].ep(a, 0);
    }
    INT(s, t);
    Z [d, fa] = dij<ll>(g, s);
    if (d[t] == inf<ll>) {
      print(format("Case #{}: Path does not exist", i + 1));
    } else {
      print(format("Case #{}: {}", i + 1, d[t]));
      vc<int> pa{t};
      while (fa[t] != -1) pa.ep(t = fa[t]);
      reverse(pa);
      print(pa);
    }
  }
}

int main() { Yorisou(); }
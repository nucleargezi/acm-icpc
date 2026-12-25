#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/dsu_on_tree.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(i, 1, N) {
    INT(p);
    --p;
    g[p].ep(i);
  }
  VEC(int, c, N);
  int mx = QMAX(c) + 1;
  vc<char> vis(mx);
  vc<int> rs(N);
  int s = 0;
  Z ad = [&](int i) {
    Z &o = vis[c[i]];
    if (not o) o = 1, ++s;
  };
  Z cl = [&](var vs) {
    s = 0;
    for (int x : vs) vis[c[x]] = 0;
  };
  dsu_on_tree(g, ad, cl, [&](int i) { rs[i] = s; });

  INT(Q);
  FOR(Q) {
    INT(x);
    --x;
    print(rs[x]);
  }
}

int main() { Yorisou(); }
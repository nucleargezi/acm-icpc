#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void fl() { print("TOO LONG"); }

struct E {
  int t, c;
  operator int() const { return t; }
};

void Yorisou() {
  INT(N, M, s, t);
  --s, --t;
  vc<vc<E>> g(N);
  vc<vc<int>> gg(N);
  FOR(M) {
    INT(a, b, c);
    --a, --b;
    g[a].ep(b, c);
    gg[b].ep(a);
  }
  FOR(i, N) sort(g[i], [&](E a, E b) { return a.c < b.c; });
  vc<int> q{t};
  vc<char> vis(N);
  vis[t] = 1;
  FOR(i, si(q)) {
    int n = q[i];
    for (int x : gg[n]) if (not vis[x]) vis[x] = 1, q.ep(x);
  }

  FOR(i, N) {
    vc<E> nx;
    for (Z &[t, c] : g[i]) {
      if (vis[t]) nx.ep(t, c);
    }
    g[i].swap(nx);
  }

  if (not vis[s]) return print("IMPOSSIBLE");
  q = {s};
  vc<char> inq(N);
  inq[s] = 1;
  vc<int> rs;
  FOR(i, si(q)) {
    int n = q[i];
    int to = g[n][0];
    if (inq[to]) return fl();
    q.ep(to);
    inq[to] = 1;
    rs.ep(g[n][0].c);
    if (to == t) break;
  }
  print(rs);
}

int main() { Yorisou(); }
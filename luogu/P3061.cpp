#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/polygon.hpp"

using P = point<ll>;
using S = segment<ll>;

void Yorisou() {
  INT(N, Q);
  vc<S> a(N);
  FOR(i, N) IN(a[i].a, a[i].b);
  vc<char> vis;
  vc<polygon<ll>> g;
  while (si(a)) {
    int n = si(a);
    vis.assign(n, 0);
    vc<int> st{0};
    vis[0] = 1;
    FOR(i, si(st)) {
      var [f, t] = a[st[i]];
      FOR(k, n) if (not vis[k]) {
        Z &[c, d] = a[k];
        if (d == t) swap(c, d);
        if (c == t) st.ep(k), vis[k] = 1;
      }
    }
    vc<P> s;
    for (int i : st) s.ep(a[i].b);
    g.ep(s);
    vc<S> f;
    FOR(i, n) if (not vis[i]) f.ep(a[i]);
    a.swap(f);
  }

  N = si(g);
  sort(g, [&](var a, var b) { return abs(a.area()) < abs(b.area()); });
  vc<int> c(N + 1);
  FOR(Q) {
    INT(x, y);
    int i = 0;
    while (i < N and g[i].side(P{x, y}) != 2) ++i;
    ++c[i];
  }
  print(QMAX(c));
}

int main() { Yorisou(); }
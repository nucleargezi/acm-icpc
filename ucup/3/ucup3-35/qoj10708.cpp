#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu.hpp"

void slv() {
  INT(N, M);
  vc<vc<int>> g(N), gg(N);
  string dir;
  vc<PII> es(M);
  vc<char> de(M);
  dsu f(N);
  FOR(i, M) {
    Z &[a, b] = es[i];
    IN(a, dir, b);
    --a, --b;
    if (dir[1] == '>') de[i] = 1;
    else f.merge(a, b);
  }
  
  vc<vc<int>> v(N);
  FOR(i, N) v[f[i]].ep(i);
  vc<vc<PII>> ee(N);
  FOR(i, M) if (not de[i]) {
    var [a, b] = es[i];
    ee[f[a]].ep(a, b);
  }
  vc<int> in(N);
  g.assign(N, {});
  FOR(i, M) if (de[i]) {
    var [a, b] = es[i];
    ++in[f[b]];
    g[a].ep(b);
  }

  vc<int> q;
  vc<int> dis(N, -1);
  FOR(i, N) if (i == f[i] and in[i] == 0) {
    q.ep(i);
    dis[i] = 0;
  }
  vc<char> pin(N);
  vc<int> a(N), b(N), c(N), fa(N, -1);
  FOR(i, si(q)) {
    int vi = q[i];
    var s = v[vi];
    if (si(s) == 1) {
      int n = s[0];
      for (int x : g[n]) {
        chmax(dis[x], dis[n] + 1);
        if (--in[f[x]] == 0) q.ep(f[x]);
      }
    } else {
      int rt = -1;
      for (int x : s) if (dis[x] != -1) rt = x;
      for (int x : s) pin[x] = 1;
      for (var [a, b] : ee[vi]) {
        gg[a].ep(b);
        gg[b].ep(a);
      }
      for (int x : s) fa[x] = -1;
      vc<int> V{rt};
      FOR(i, si(V)) {
        int n = V[i];
        for (int x : gg[n]) {
          if (x != fa[n]) fa[x] = n, V.ep(x);
        }
      }
      FOR_R(i, si(V)) {
        int n = V[i], s = 0;
        for (int x : gg[n]) if (x != fa[n]) chmax(s, a[x] + 1);
        chmax(a[n], s);
        chmax(a[n], dis[n]);
      }
      vc<int> dat, L, R;
      for (int n : V) {
        int m = si(gg[n]);
        dat.assign(m + 1, 0);
        L.assign(m + 1, 0);
        R.assign(m + 1, 0);
        FOR(i, m) {
          int x = gg[n][i];
          if (x == fa[n]) dat[i] = b[n] + 1;
          else dat[i] = a[x] + 1;
          L[i + 1] = max(L[i], dat[i]);
        }
        FOR_R(i, m) R[i] = max(dat[i], R[i + 1]);
        c[n] = max(L[m], dis[n]);
        FOR(i, m) {
          int x = gg[n][i];
          if (x != fa[n]) b[x] = max({L[i], R[i + 1], dis[n]});
        }
      }
      for (int x : s) {
        chmax(dis[x], c[x]);
        a[x] = b[x] = c[x] = 0;
      }
      for (int x : s) {
        for (int t : g[x]) if (not pin[t]) {
          chmax(dis[t], dis[x] + 1);
          if (not --in[f[t]]) {
            q.ep(f[t]);
          }
        }
      }
      for (int x : s) pin[x] = 0;
      for (int x : s) gg[x].clear();
    }
  }
  print(QMAX(dis));
}

int main() {
  INT(T);
  FOR(T) slv();
}
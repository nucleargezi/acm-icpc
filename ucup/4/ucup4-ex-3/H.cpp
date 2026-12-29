#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/tree_compress.hpp"
#include "YRS/mod/mint.hpp"

struct E {
  int t, w;
  ull hsh;
  operator int() const { return t; }
};

mt19937_64 rd(0xd000721);

TE struct hld {
  vc<vc<T>> g;
  int N, rt;
  vc<int> sz, L, R, fa, hd, d, V;
  vc<ll> dis;
  vc<ull> hs;
  hld(const vc<vc<T>> &a, int r = 0, bool dir = 0)
      : g(a), N(si(g)), rt(r), sz(N, 1), L(N), R(N), fa(N, -1), 
        hd(N), d(N), V(N), dis(N), hs(N) {
    int t = 0;
    V[0] = rt;
    FOR(i, N) {
      int n = V[i];
      if (not dir and fa[n] != -1)
        swap(*find(all(g[n]), fa[n]), g[n].back()), pop(g[n]);
      for (Z &&x : g[n]) {
        fa[x] = n, d[x] = d[n] + 1;
        dis[x] = dis[n] + x.w;
        hs[x] = hs[n] ^ x.hsh;
        V[++t] = x;
      }
    }
    FOR_R(i, N) {
      int n = V[i];
      for (Z &x : g[n]) {
        sz[n] += sz[x];
        if (sz[g[n][0]] < sz[x]) swap(g[n][0], x);
      }
    }
    t = 1, R[0] = rt, hd[rt] = rt;
    int k = 0;
    while (t) {
      int n = R[--t];
      L[n] = k, V[k++] = n;
      FOR_R(i, si(g[n])) {
        int x = g[n][i];
        hd[x] = i ? x : hd[n], R[t++] = x;
      }
    }
    FOR(i, N) R[i] = L[i] + sz[i];
  }
  int lca(int a, int b) {
    for (; hd[a] != hd[b]; a = fa[hd[a]]) if (L[a] < L[b]) swap(a, b);
    return L[a] < L[b] ? a : b; 
  }
  ll dist(int a, int b) { return dis[a] + dis[b] - 2 * dis[lca(a, b)]; }
};

using T = M11;

void Yorisou() {
  INT(N, M);
  vc<vc<E>> g(N);
  vc<tuple<int, int, int, ull>> es(N - 1);
  FOR(i, N - 1) {
    INT(a, b, c);
    --a, --b;
    es[i] = {a, b, c, 0};
  }

  FOR(i, M) {
    INT(K);
    if (K == 0) continue;
    VEC(int, ei, K);
    ull sm = 0;
    FOR(i, K - 1) {
      int x = ei[i] - 1;
      Z &[f, t, w, hsh] = es[x];
      ull g = rd();
      sm ^= g, hsh ^= g;
    }
    int x = ei.back() - 1;
    Z &[f, t, w, hsh] = es[x];
    hsh ^= sm;
  }

  for (var [a, b, c, hsh] : es) {
    g[a].ep(b, c, hsh);
    g[b].ep(a, c, hsh);
  }

  hld v(g);
  vc<pair<ull, int>> dat(N);
  FOR(i, N) dat[i] = {v.hs[i], i};
  sort(dat);
  vc<PII> ee;
  vc<int> vs, sz(N);
  vc<char> vis(N);
  T ans;
  for (int l = 0, r = 0; l < N; l = r) {
    while (r < N and dat[r].fi == dat[l].fi) ++r;
    vs.clear();
    FOR(i, l, r) vs.ep(dat[i].se);
    ll al = r - l;
    for (int x : vs) vis[x] = 1;
    tree_compress(v, vs, ee);
    int n = si(vs);
    FOR(i, n) sz[i] = 0;
    FOR(i, n) if (vis[vs[i]]) sz[i] = 1;
    reverse(ee);
    for (var [n, p] : ee) {
      T s = sz[n], d = v.dist(vs[n], vs[p]);
      ans += d * s * (al - s); 
      sz[p] += sz[n];
    }
    for (int x : vs) vis[x] = 0;
  }
  print(ans);
}

int main() { Yorisou(); }
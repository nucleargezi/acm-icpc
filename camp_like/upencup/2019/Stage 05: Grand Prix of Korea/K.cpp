#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/hashmap.hpp"
#include "YRS/ds/st/range_min.hpp"
#include "YRS/ttr/dec_tree.hpp"

struct E {
  int t, w;
  operator int() const { return t; }
};

TE struct tr {
  const vc<vc<T>> &g;
  int N, rt, t;
  vc<int> sz, L, R, fa, d, V;
  vc<ll> dis;
  int f(int n, int p, int s, ll ss) {
    fa[n] = p, d[n] = s, L[n] = t++;
    dis[n] = ss;
    for (Z &&x : g[n]) if (x != p) sz[n] += f(x, n, s + 1, ss + x.w);
    return R[n] = t, sz[n];
  }
  tr(const vc<vc<T>> &g, int r) 
      : g(g), N(si(g)), rt(r), t{}, sz(N, 1), 
        L(N), R(N), fa(N, -1), d(N), V(N), dis(N) {
    f(rt, -1, 0, 0);
    FOR(i, N) V[L[i]] = i;
  }
};

struct ttr {
  const vc<vc<int>> &g;
  int N, rt, t;
  vc<int> sz, L, R, fa, d, V;
  int f(int n, int p, int s) {
    fa[n] = p, d[n] = s, L[n] = t++;
    for (Z &&x : g[n]) if (x != p) sz[n] += f(x, n, s + 1);
    return R[n] = t, sz[n];
  }
  ttr(const vc<vc<int>> &g, int r) 
      : g(g), N(si(g)), rt(r), t{}, sz(N, 1), 
        L(N), R(N), fa(N, -1), d(N), V(N) {
    f(rt, -1, 0);
    FOR(i, N) V[L[i]] = i;
  }
};

TE struct fast_lca {
  T &v;
  range_min<ull> ds;
  
  fast_lca(T &a) : v(a) {
    ds.build(v.N, [&](int i) {
      int x = v.V[i];
      return ull(v.d[x]) << 32 | uint(v.fa[x]);
    });
  }

  ll dist(int x, int y) { return v.dis[x] + v.dis[y] - 2 * v.dis[lca(x, y)]; }
  int lca(int x, int y) {
    if (x == y) return x;
    x = v.L[x], y = v.L[y];
    if (x > y) swap(x, y);
    return ds.prod(x + 1, y + 1);
  }
};

struct dat {
  pair<ll, int> a, b;
  dat() : a{inf<ll>, -1}, b(a) {}
  dat(ll x, int id) : dat() { a = {x, id}; }
  void upd(const pair<ll, int> &x) {
    if (x < a) b = a, a = x;
    else if (a == x or x < b) b = x;
  }
  void upd(const dat &x) { upd(x.a), upd(x.b); }
};

void Yorisou() {
  INT(N);
  vc<vc<E>> ga(N), gb(N);
  FOR(i, N - 1) {
    INT(a, b, w);
    --a, --b;
    ga[a].ep(b, w);
    ga[b].ep(a, w);
  }
  FOR(i, N - 1) {
    INT(a, b, w);
    --a, --b;
    gb[a].ep(b, w);
    gb[b].ep(a, w);
  }
  tr<E> ta(ga, 0), tb(gb, 0);
  fast_lca a(ta), b(tb);

  Z fa = dec_tree(ga), fb = dec_tree(gb);
  vc<vc<int>> g(N);
  int rtt;
  FOR(i, N) {
    int f = fa[i];
    if (f != -1) g[f].ep(i);
    else rtt = i;
  }
  ttr tg(g, rtt);
  vc<ll> ans(N, inf<ll>);
  FOR(i, N) {
    int n = tg.V[i];
    int l = tg.L[n], r = tg.R[n];
    hashmap<dat> mp;
    FOR(i, l, r) {
      int x = tg.V[i];
      for (int y = x; y != -1; y = fb[y]) {
        mp[y].upd(dat(a.dist(x, n) + b.dist(x, y), x));
      }
    }
    FOR(i, l, r) {
      int x = tg.V[i];
      for (int y = x; y != -1; y = fb[y]) {
        ll d = a.dist(x, n) + b.dist(x, y);
        Z [A, B] = mp[y];
        if (A.se != x and A.fi != inf<ll>) {
          chmin(ans[x], A.fi + d);
        }
        if (B.se != x and B.fi != inf<ll>) {
          chmin(ans[x], B.fi + d);
        }
      }
    }
  }
  FOR(i, N) print(ans[i]);
}

int main() { Yorisou(); }
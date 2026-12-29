#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/tree_dec.hpp"
#include "YRS/ttr/hld.hpp"
#include "YRS/ttr/dec_tree.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  vc<int> fa(dec_tree(g));
  hld v(g);

  VEC(PII, a, N);
  [&]() {
    for (Z &[l, r] : a) --l;
    Z [l, r] = a[0];
    Z [L, R] = a[N - 1];
    if (l > L) {
      constexpr int B = 1'000'000'000;
      vc<int> f;
      for (Z &[l, r] : a) {
        l = B - l, r = B - r;
        swap(l, r);
        f.ep(l), f.ep(r);
      }
      unique(f);
      for (Z &[l, r] : a) l = lb(f, l), r = lb(f, r);
    }
  }();
  if (a[0].se > a[N - 1].fi) return print(v.d[N - 1]);

  int L = min(a[0].fi, a[N - 1].fi), R = max(a[0].se, a[N - 1].se);
  for (Z &[l, r] : a) {
    chmax(l, L), chmin(l, R);
    chmax(r, L), chmin(r, R);
  }
  vc<min_heap<pair<ll, int>>> q(N);
  [&]() {
    Z [l, r] = a[0];
    for (int n = 0; n != -1; n = fa[n]) {
      int d = v.dist(n, 0);
      q[n].eb(d, r); 
    }
  }();
  Z [ql, qr] = pop(a);

  static constexpr ll in = inf<ll> / 4;
  ll rs = in;
  for (int i : argsort(a)) if (i) {
    var [l, r] = a[i];
    if (l >= r) continue;
    ll ge = in;
    static constexpr int sz = 100;
    static int buf[sz], bd[sz], tt;
    for (int n = i; n != -1; n = fa[n]) {
      buf[tt] = n;
      bd[tt] = v.dist(n, i);
      Z &que = q[n];
      while (si(que) and que.top().se <= l) pop(que);
      if (si(que)) chmin(ge, que.top().fi + bd[tt]); 
      ++tt;
    }
    if (ge != in) FOR(k, tt) {
      int d = bd[k], n = buf[k];
      q[n].eb(ge + d + 1, r);
    }
    if (max(l, ql) < min(r, qr)) chmin(rs, ge + 1 + v.dist(i, N - 1));
    tt = 0;
  }
  print(rs);
}

int main() { Yorisou(); }
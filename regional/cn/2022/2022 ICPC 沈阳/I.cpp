#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

TP<TN T, bool pers = 0, TN ll = int> struct avl_mono : T {
  using X = T::X;
  using T::unit, T::op;
  struct node;
  using np = node*;
  struct node {
    np l, r;
    X s;
    ll rk;
    ll n = 1;
    u8 h = 1;
  };
  ll sz(np x) { return x ? x->n : 0; }
  int hi(np x) { return x ? x->h : 0; }
  ll rk(np x) { return x ? x->rk : -1; }
  void dl(np x) { if constexpr (not pers) delete x; }
  np newnode(const X &x, ll rk) { return new node(0, 0, x, rk); }
  np mk(np a, np b) {
    if (not a or not b) return a ? a : b;
    np x = new node(a, b, op(a->s, b->s));
    return x->n = sz(a) + sz(b), x->h = max(hi(a), hi(b)) + 1,
           x->rk = max(rk(a), rk(b)), x;
  }
  pair<np, np> ps(np x) {
    pair<np, np> p{x->l, x->r};
    return dl(x), p;
  }
  np ba(np l, np r) {
    if (hi(l) > hi(r) + 1) {
      Z [a, b] = ps(l);
      if (hi(a) >= hi(b)) return mk(a, mk(b, r));
      Z [c, d] = ps(b);
      return mk(mk(a, c), mk(d, r));
    }
    if (hi(r) > hi(l) + 1) {
      Z [a, b] = ps(r);
      if (hi(b) >= hi(a)) return mk(mk(l, a), b);
      Z [c, d] = ps(a);
      return mk(mk(l, c), mk(d, b));
    }
    return mk(l, r);
  }
  X _p(np x, ll l, ll r) {
    if (not l and r == sz(x)) return x->s;
    np a = x->l, b = x->r;
    ll c = sz(a);
    if (r <= c) return _p(a, l, r);
    if (c <= l) return _p(b, l - c, r - c);
    return op(_p(a, l, c), _p(b, 0, r - c));
  }
  X prod(np x, ll l, ll r) { return l == r ? unit() : _p(x, l, r); }

  pair<np, np> spl(np x, ll k) {
    if (not x or k >= rk(x)) return {x, 0};
    if (not x->l) return {0, x};
    Z [l, r] = ps(x);
    if (k >= rk(l)) {
      Z [a, b] = spl(r, k);
      return {me(l, a), b};
    }
    Z [a, b] = spl(l, k);
    return {a, me(b, r)};
  }
  np me(np l, np r) {
    if (not l or not r) return l ? l : r;
    if (hi(l) > hi(r) + 1) {
      Z [a, b] = ps(l);
      return ba(a, me(b, r));
    }
    if (hi(r) > hi(l) + 1) {
      Z [a, b] = ps(r);
      return ba(me(l, a), b);
    }
    return mk(l, r);
  }
  np ins(np x, ll k, const X &w) {
    Z [l, r] = spl(x, k);
    return me(me(l, newnode(w, k)), r);
  }
  np del(np x, ll k) {
    Z [l, ms] = spl(x, k - 1);
    Z [m, r] = spl(ms, k);
    dl(m);
    return me(l, r);
  }
};

struct MA {
  struct X {
    int a = 0, b = 0, sz = 0;
    array<ll, 4> sa{}, sb{};
  };
  X unit() { return {}; }

  X op(const X &a, const X &b) {
    if (a.sz == 0) return b;
    if (b.sz == 0) return a;
    X c = a;
    c.sz += b.sz;
    FOR(i, 4) c.sa[(i + a.sz) & 3] += b.sa[i];
    FOR(i, 4) c.sb[(i + a.sz) & 3] += b.sb[i];
    return c;
  }
  static X sin(int a, int b) { return {a, b, 1, {a, 0, 0, 0}, {b, 0, 0, 0}}; }
};

struct MB {
  struct X {
    int sz = 0;
    array<ll, 2> sa{}, sb{};
  };
  X unit() { return {}; }

  X op(const X &a, const X &b) {
    if (a.sz == 0) return b;
    if (b.sz == 0) return a;
    X c(a);
    c.sz += b.sz;
    FOR(i, 2) c.sa[(i + a.sz) & 1] += b.sa[i];
    FOR(i, 2) c.sb[(i + a.sz) & 1] += b.sb[i];
    return c;
  }
  static X sin(int a, int b) { return {1, {a, 0}, {b, 0}}; }  
};

using A = avl_mono<MA, 0, ll>;
using na = A::np;
using B = avl_mono<MB, 0, ll>;
using nb = B::np;

ll hs(ll a, ll b, ll i) {
  if (a < b) return (a - b + 1'000'000) << 32 | i;
  else return (a - b) << 32 | i;
}

void Yorisou() {
  INT(N, Q);
  vc<PII> v(N);
  A sa;
  na ls = 0;
  B sb;
  nb rs = 0;

  Z ad = [&](int i) -> void {
    Z [a, b] = v[i];
    if (a < b) ls = sa.ins(ls, hs(a, b, i), MA::sin(a, b));
    else rs = sb.ins(rs, hs(a, b, i), MB::sin(a, b));
  };
  
  Z rm = [&](int i) -> void {
    Z [a, b] = v[i];
    if (a < b) ls = sa.del(ls, hs(a, b, i));
    else rs = sb.del(rs, hs(a, b, i));
  };

  FOR(i, N) {
    INT(a, b);
    v[i] = {a, b};
    ad(i);
  }

  Z out = [&]() {
    int sz = sa.sz(ls);
    if (sz == 0) {
      Z sm = sb.prod(rs, 0, sb.sz(rs));
      print(sm.sa[0] + sm.sb[1]);
    } else if (sz == 1) {
      Z lsm = sa.prod(ls, 0, sz);
      Z sm = sb.prod(rs, 0, sb.sz(rs));
      print(lsm.a + sm.sa[1] + sm.sb[0]);
    } else {
      Z lsm = sa.prod(ls, 0, sz); 
      Z sm = sb.prod(rs, 0, sb.sz(rs));
      ll s = lsm.sa[0] + lsm.sa[3]+lsm.sb[1]+lsm.sb[2];
      if (~sz & 1) {
        s += sm.sa[0] + sm.sb[1];
      } else {
        s += sm.sa[1] + sm.sb[0];
      }
      print(s);
    }
  };

  out();
  FOR(Q) {
    INT(i, a, b);
    --i;
    rm(i);
    v[i] = {a, b};
    ad(i);
    out();
  }
}

int main() { Yorisou(); }
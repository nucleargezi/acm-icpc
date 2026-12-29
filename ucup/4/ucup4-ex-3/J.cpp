#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/fset.hpp"
#include "YRS/ds/rb/rb_dsu.hpp"

constexpr int n = 20;

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  STR(L, R);
  for (char &c : L) c -= '0';
  for (char &c : R) c -= '0';
  vc<T3<int>> q(Q);
  for (Z &[op, i, x] : q) {
    char c;
    IN(c, i, x);
    --i;
    op = c == 'A' ? 0 : c == 'L' ? 1 : 2;
  }

  vc<T4<int>> ops;
  fset vis[n], bit[n];
  Z go = [&](vc<int> a, string L, bool re = 0) {
    Z ad = [&](int f, int i, int l, int r) {
      if (f == -1 or l == r) return;
      if (re) ops.ep(N - f - 1, N - i - 1, l, r);
      else ops.ep(f, i, l, r);
    };
    FOR(k, n) vis[k].build(N), bit[k].build(N);
    vc<PII> fa(N, {-1, 0});
    Z get = [&](int i) {
      int mx = -1;
      FOR(k, n) if (a[i] >> k & 1) chmax(mx, bit[k].prev(i - 1));
      return mx;
    };
    Z upd = [&](int i, int f, int t) {
      Z &[pr, ls] = fa[i];
      if (pr == f) return;
      ad(pr, i, ls, t);
      pr = f, ls = t;
    };
    FOR(i, N) {
      FOR(k, n) if (a[i] >> k & 1) {
        bit[k].ins(i);
        if (L[i]) vis[k].ins(i);
      }
      if (L[i]) upd(i, get(i), 0);
    }
    FOR(t, 1, Q + 1) {
      var [op, i, x] = q[t - 1];
      if (op == 2) continue;
      if (op == 1) {
        if (L[i] == x) continue;
        L[i] = x;
        FOR(k, n) if (a[i] >> k & 1) {
          if (x) vis[k].ins(i);
          else vis[k].del(i);
        }
        upd(i, x ? get(i) : -1, t);
        continue;
      }
      int d = a[i] ^ x;
      if (not d) continue;
      a[i] = x;
      FOR(k, n) if (d >> k & 1) {
        if (x >> k & 1) {
          bit[k].ins(i);
          if (L[i]) vis[k].ins(i);
        } else {
          bit[k].del(i);
          if (L[i]) vis[k].del(i);
        }
      }
      if (L[i]) upd(i, get(i), t);
      FOR(k, n) if (d >> k & 1) {
        int r = vis[k].next(i + 1);
        if (r == N or fa[r].fi > i) continue;
        if (a[r] & x) upd(r, i, t);
        else if (fa[r].fi == i) upd(r, get(r), t);
      }
    }
    FOR(i, N) {
      var [f, ls] = fa[i];
      ad(f, i, ls, Q + 1);
    }
  };
  go(a, L);
  reverse(a);
  reverse(R);
  for (Z &[op, i, x] : q) {
    i = N - i - 1;
    if (op) op = 3 - op;
  }
  go(a, R, 1);

  int sz = si(ops);
  vc<int> I(sz);
  iota(all(I), 0);
  rb_dsu g(N);
  int s = N;
  Z f = [&](Z &f, int l, int r, const vc<int> &I) -> void {
    if (l >= r) return;
    int t = g, m = (l + r) >> 1, cp = s;
    vc<int> ls, rs;
    for (int i : I) {
      Z [f, t, pl, pr] = ops[i];
      if (pl <= l and pr >= r) {
        s -= g.merge(f, t);
      } else {
        if (pl < m) ls.ep(i);
        if (pr > m) rs.ep(i);
      }
    }
    if (l + 1 == r) print(s);
    else f(f, l, m, ls), f(f, m, r, rs);
    g(t), s = cp;
  };
  f(f, 0, Q + 1, I);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
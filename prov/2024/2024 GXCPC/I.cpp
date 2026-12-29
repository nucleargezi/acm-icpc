#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/lct/lct_mono_rev.hpp"

struct MX {
  struct X { int l, r, s; };
  static X unit() { return {}; }
  static X op(const X &a, const X &b) {
    if (not a.s) return b;
    if (not b.s) return a;
    return {a.l, b.r, a.s + b.s - (a.r == b.l)};
  }
};

void Yorisou() {
  INT(N, M, K, Q);
  lct_mono_rev<MX> ds(2 * (N + M + K + Q));
  vc<map<int, int>> mp(N + 2), pm(M + 2);
  vc<PII> p;

  Z ins = [&](int a, int b) {
    int i = si(p);
    p.ep(a, b);
    vc<int> v{i << 1, i << 1 | 1};
    FOR(k, 2) {
      Z &s = k ? pm : mp;
      int x = k ? b : a, y = k ? a : b;
      Z ad = [&](int x, int y, int id) {
        Z it = s[x].eb(y, id).fi;
        if (it != bg(s[x]) and not((--it)->fi & 1)) v.ep(it->se);
      };
      ad(x - 1, y << 1, 2 * i + k);
      ad(x, y * 2 - 1, 2 * i + (k ^ 1));
    }
    unique(v);
    for (int x : v) ds.cut_fa(x);
    for (int x : v) {
      int k = x & 1;
      var [a, b] = p[x >> 1];
      int i = (k ? b : a) - 1, j = k ? a : b;
      Z &s = (k ? pm : mp)[i];
      Z it = s.upper_bound(j << 1);
      bool f = it != ed(s) and it->fi / 2 > j;
      ds.set(x, f ? MX::X{k + 1, k + 1, 1} : MX::unit());
      if (f) ds.link(x, it->se);
    }
  };

  Z ke = [&](int a, int b, int k) {
    if (k) swap(a, b);
    Z it = (k ? pm : mp)[a].upper_bound(b << 1);
    if (it->fi / 2 == b) return inf<int>;
    ds.expose(it->se);
    var x = ds.a[it->se].s;
    return x.s + (x.r != k + 1);
  };
  
  FOR(i, 1, N + 1) ins(i, M + 1);
  FOR(i, 1, M + 1) ins(N + 1, i);
  FOR(K) {
    INT(a, b);
    ins(a, b);
  }
  FOR(Q) {
    INT(op, a, b);
    if (op == 2) ins(a, b);
    else {
      int s = min(ke(a, b, 0), ke(a, b, 1));
      print(s == inf<int> ? 0 : s);
    }
  }
}

int main() { Yorisou(); }
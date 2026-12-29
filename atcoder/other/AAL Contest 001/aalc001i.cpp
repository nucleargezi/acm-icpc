#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"

vc<int> s;

struct MX {
  struct X {
    ll t = 0, l = 0, r = 0, m = 0;
    ll lr = 0, ls = 0, rs = 0, s = 0;
    X() {}
    X(int i) {
      t = ::s[i];
      l = r = m = lr = ls = rs = s = max(t, 0LL);
    }
  };
  using cp = const X &;
  X unit() { return {}; }
  X op(cp a, cp b) {
    X c;
    c.t = a.t + b.t;
    c.l = max(a.l, a.t + b.l);
    c.r = max(b.r, a.r + b.t);
    c.m = max({a.m, b.m, a.r + b.l});
    c.lr = max({a.lr + b.t, a.t + b.lr, a.l + b.r});
    c.ls = max({a.ls, a.l + b.m, a.t + b.ls, a.lr + b.l});
    c.rs = max({b.rs, a.m + b.r, a.rs + b.t, a.r + b.lr});
    c.s = max({a.s, b.s, a.m + b.m, a.rs + b.l, a.r + b.ls});
    return c;
  }
};

void Yorisou() {
  INT(N, Q);
  s.resize(N);
  IN(s);
  seg_t<MX> seg(N, [&](int i) { return i; });
  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(i, x);
      --i;
      s[i] = x;
      seg.set(i, i);
    } else {
      INT(l, r);
      --l;
      print(seg.prod(l, r).s);
    }
  }
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"

struct MX {
  struct X {
    int lc = -1, rc = -1, ls = 0, rs = 0, sz = 0, s = 0;
    X() {}
    X(int x) : lc(x), rc(x), ls(1), rs(1), sz(1), s(1) {}
    X(int lc, int rc, int ls, int rs, int sz, int s)
        : lc(lc), rc(rc), ls(ls), rs(rs), sz(sz), s(s) {}
  };
  using cp = const X &;
  X unit() { return {}; }
  X op(cp a, cp b) {
    if (a.lc == -1) return b;
    if (b.lc == -1) return a;
    X c{a.lc, b.rc, a.ls, b.rs, a.sz + b.sz, max(a.s, b.s)};
    if (a.sz == a.ls and a.lc == b.lc) c.ls += b.ls;
    if (b.sz == b.rs and b.rc == a.rc) c.rs += a.rs;
    if (a.rc == b.lc) chmax(c.s, a.rs + b.ls);
    return c;
  }
};

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  seg_t<MX> seg({all(a)});
  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(i, x);
      --i;
      seg.set(i, x);
    } else {
      INT(l, r);
      --l;
      print(seg.prod(l, r).s);
    }
  }
}

int main() { Yorisou(); }
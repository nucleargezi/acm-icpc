#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

struct MX {
  struct X {
    T ls;
    bool mo = 0;
    ll rs = 0;
    X() {}
    X(int x) {
      if (not x) mo = 1;
      else rs = x;
    }
    ll operator ()(int x) const {
      if (mo) return (ls + x).val() + rs;
      else return rs + x;
    }
  };
  using cp = const X &;
  X unit() { return {}; }
  X op(cp a, cp b) {
    X c;
    c.mo = a.mo | b.mo;
    if (b.mo) {
      c.ls = a.ls + a.rs + b.ls;
      c.rs = b.rs;
    } else {
      c.ls = a.ls;
      c.rs = a.rs + b.rs;
    }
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
      INT(l, r, x);
      --l;
      print(seg.prod(l, r)(x));
    }
  }
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

struct MX {
  struct X {
    T a, b, c, ab, bc, s;
  };
  using cp = const X &;
  X unit() { return {}; }
  X op(cp a, cp b) {
    X c{a.a + b.a, a.b + b.b, a.c + b.c, a.ab + b.ab, a.bc + b.bc, a.s + b.s};
    c.ab += a.a * b.b;
    c.bc += a.b * b.c;
    c.s += a.a * b.bc + a.ab * b.c;
    return c;
  }
};

void Yorisou() {
  INT(N, Q);
  VEC(T, a, N);
  STR(s);
  Z sing = [&](int i) {
    char c = s[i];
    T x = a[i];
    MX::X s;
    if (c == 'R') s.a = x;
    if (c == 'G') s.b = x;
    if (c == 'B') s.c = x;
    return s;
  };
  seg_t<MX> seg(N, sing);
  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(i, x);
      --i;
      a[i] = x;
      seg.set(i, sing(i));
    } else {
      INT(l, r);
      --l;
      print(seg.prod(l, r).s);
    }
  }
}

int main() { Yorisou(); }
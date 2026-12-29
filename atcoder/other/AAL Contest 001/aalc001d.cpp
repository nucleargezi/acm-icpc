#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"

struct MX {
  struct X {
    int a[3]{};
    ll s = 0;
    X() {}
    X(int x) { ++a[x]; }
  };
  using cp = const X &;
  X unit() { return {}; }
  X op(cp a, cp b) {
    X c;
    FOR(i, 3) c.a[i] = a.a[i] + b.a[i];
    c.s = a.s + b.s;
    FOR(i, 2) FOR(k, i + 1, 3) c.s += 1ll * a.a[k] * b.a[i];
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
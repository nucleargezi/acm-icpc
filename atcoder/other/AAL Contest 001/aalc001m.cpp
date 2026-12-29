#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"

struct MX {
  struct X {
    bool e{};
    bool a[30][2]{};
    X() {}
    X(int x) {
      FOR(i, 30) {
        a[i][0] = 1;
        a[i][1] = not(x >> i & 1);
      }
    }
    int operator()(int x) const {
      if (e) return x;
      int s = 0;
      FOR(i, 30) s |= a[i][x >> i & 1] << i;
      return s;
    }
  };
  using cp = const X &;
  X unit() {
    X c;
    c.e = 1;
    return c;
  }
  X op(cp a, cp b) {
    if (b.e) return a;
    if (a.e) return b;
    X c;
    FOR(i, 30) {
      c.a[i][0] = b.a[i][a.a[i][0]];
      c.a[i][1] = b.a[i][a.a[i][1]];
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
      a[i] = x;
      seg.set(i, x);
    } else {
      INT(l, r);
      --l;
      print(seg.prod(l + 1, r)(a[l]));
    }
  }
}

int main() { Yorisou(); }
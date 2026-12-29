#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/segl_t.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

struct MX {
  struct X {
    int c = 0;
    T tot, s;
  };
  using cp = const X &;
  X unit() { return {}; }
  X op(cp a, cp b) { return {a.c + b.c, a.tot + b.tot, a.s + b.s}; }
  using A = int;
  A fu(A a, A b) { return a + b; }
  A id() { return 0; }
  X map(X x, A a, Z) {
    x.s += x.tot * a;
    return x;
  }
};

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  vc<T2<int>> q(Q);
  vc<int> f(a);
  FOR(i, Q) {
    INT(op);
    if (op == 3) {
      q[i] = {3, 0};
    } else {
      INT(x);
      q[i] = {op, x};
      f.ep(x);
    }
  }
  unique(f);
  int sz = si(f);
  segl_t<MX> seg(sz);
  Z upd = [&](int x, int d) {
    int i = lb(f, x);
    int c = seg.prod(0, i + 1).c + (d == 1);
    T v = T(x) * d;
    seg.add(i, {d, v, v * c});
    seg.apply(i + 1, sz, d);
  };
  for (int x : a) upd(x, 1);
  for (var [op, x] : q) {
    if (op == 1) upd(x, 1);
    if (op == 2) upd(x, -1);
    if (op == 3) print(seg.prod().s);
  }
}

int main() { Yorisou(); }
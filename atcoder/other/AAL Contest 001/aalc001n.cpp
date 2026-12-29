#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/segl_t.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

struct MX {
  using X = pair<int, T>;
  using cp = const X &;
  X unit() { return {inf<int>, 0}; }
  X op(cp a, cp b) {
    if (a.fi != b.fi) return a.fi < b.fi ? a : b;
    return {a.fi, a.se + b.se};
  }
  using A = int;
  A id() { return 0; }
  A fu(A a, A b) { return a + b; }
  X map(X x, A f, Z) {
    if (x.fi != inf<int>) x.fi += f;
    return x;
  }
};

void Yorisou() {
  INT(N, Q);
  vc<vc<T3<int>>> q(N + 2);
  FOR(Q) {
    INT(a, b, c, d);
    --b, ++c;
    q[a].ep(b, d, 1);
    q[c].ep(b, d, -1);
  }
  segl_t<MX> seg(N, [&](int i) { return MX::X{0, i + 1}; });
  T rs = 0;
  FOR(i, 1, N + 1) {
    for (var [l, r, x] : q[i]) seg.apply(l, r, x);
    Z [c, s] = seg.prod();
    if (c == 0) rs += s * i;
  }
  print(rs);
}

int main() { Yorisou(); }
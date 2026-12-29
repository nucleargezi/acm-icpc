#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/seg/seg_t.hpp"
#include "YRS/ds/un/dsu.hpp"

struct MX {
  struct X {
    array<int, 20> f{};
    array<char, 20> s{};
  };
  using cp = const X &;
  int W = 0;
  X unit() { return {}; }
  X sing(var s) {
    X a;
    FOR(i, W) {
      a.s[i] = a.s[i + W] = s[i];
      a.f[i] = i and s[i] == s[i - 1] ? a.f[i - 1] : i;
      a.f[i + W] = a.f[i];
    }
    return a;
  }
  X op(cp a, cp b) {
    if (not a.s[0]) return b;
    if (not b.s[0]) return a;
    dsu d(W * 4);
    FOR(i, W * 2) d.merge(i, a.f[i]), d.merge(i + W * 2, b.f[i] + W * 2);
    FOR(i, W) if (a.s[i + W] == b.s[i]) d.merge(i + W, i + W * 2);
    X c;
    int id[40];
    fill(id, id + 40, -1);
    FOR(i, W * 2) {
      int p = d[i < W ? i : i + W * 2];
      if (id[p] == -1) id[p] = i;
      c.f[i] = id[p];
      c.s[i] = i < W ? a.s[i] : b.s[i];
    }
    return c;
  }
};

void Yorisou() {
  INT(N, W, Q);
  seg_t<MX> seg;
  seg.W = W;
  seg.build(N, [&](int) {
    STR(s);
    return seg.sing(move(s));
  });
  FOR(Q) {
    INT(t);
    if (t == 1) {
      INT(i);
      STR(s);
      --i;
      seg.set(i, seg.sing(move(s)));
    } else {
      INT(a, b, c, d);
      --a, --b, --c, --d;
      if (a > c) swap(a, c), swap(b, d);
      Z x = seg.prod(0, a + 1);
      Z y = seg.prod(a, c + 1);
      Z z = seg.prod(c, N);
      dsu f(W * 4);
      FOR(i, W * 2) {
        f.merge(i, x.f[i]);
        f.merge(i + W, y.f[i] + W);
        f.merge(i + W * 2, z.f[i] + W * 2);
      }
      Yes(f.same(W + b, W * 2 + d));
    }
  }
}

int main() { Yorisou(); }
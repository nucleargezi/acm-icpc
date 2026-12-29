#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"

struct MX {
  struct X {
    int l, r, d;
    ll s;
    ll operator()(int x) { return s - max(l - x, 0) - max(x - r, 0); }
  };
  using cp = const X &;
  int M;
  X unit() { return {0, M, 0, 0}; }
  X sing(int a, int op) {
    chmin(a, M);
    return op ? X{0, M - a, a, a} : X{a, M, -a, a};
  }
  X op(cp a, cp b) {
    X c;
    c.l = clamp(b.l - a.d, a.l, a.r);
    c.r = clamp(b.r - a.d, a.l, a.r);
    int p = c.l + a.d;
    c.d = clamp(p, b.l, b.r) + b.d - c.l;
    c.s = a.s + b.s - max(b.l - p, 0) - max(p - b.r, 0);
    return c;
  }
};

void Yorisou() {
  INT(N, M, Q);
  STR(s);
  for (char &c : s) c -= '0';
  VEC(int, a, N);
  seg_t<MX> seg;
  seg.M = M;
  seg.build(N, [&](int i) { return seg.sing(a[i], s[i]); });
  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(i);
      --i;
      s[i] ^= 1;
      seg.set(i, seg.sing(a[i], s[i]));
    } else {
      INT(x, l, r);
      --l;
      print(seg.prod(l, r)((x)));
    }
  }
}

int main() { Yorisou(); }
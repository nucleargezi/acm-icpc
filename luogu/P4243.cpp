#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/range_hull_prod.hpp"
#include "YRS/ds/seg/seg_t.hpp"

struct Runs {
  struct X {
    int l, r, s;
    bool p, q, full;
    int ans() { return full ? s : s + 1 - p - q; }
  };
  X unit() { return {}; }
  X op(X a, X b) {
    if (not a.s) return b;
    if (not b.s) return a;
    bool c = abs(b.l - a.r) == 1;
    return {a.l, b.r, a.s + b.s - (c and a.q and b.p),
        a.p != (c and a.full and b.p), b.q != (c and b.full and a.q),
        c and a.full and b.full};
  }
};

void Yorisou() {
  INT(N);
  VEC(ll, a, N);
  constexpr int B = 62;
  vl d(N);
  FOR(i, 1, N - 1) d[i] = a[i - 1] + a[i + 1] - 2 * a[i];
  vc<range_hull_prod<Runs>> st;
  FOR(l, 0, N, B) {
    vl h(B + 2);
    vc<Runs::X> w(B + 2);
    FOR(i, l, l + B) {
      int j = i - l + 1;
      if (i < N) w[j] = {i, i, 1, 1, 1, 1};
      h[j + 1] = 2 * h[j] - h[j - 1] + (i < N and d[i] != 0);
    }
    st.ep(h, w);
  }
  Z block = [&](int b) { return st[b].prod(0, B + 2, 1); };
  seg_t<Runs> seg(si(st), block);
  Z prod = [&](int l, int r) {
    int x = l / B, y = r / B, p = l % B + 1, q = r % B + 2;
    if (x == y) return st[x].prod(p, q, 1);
    Z a = st[x].prod(p, B + 2, 1), b = st[y].prod(0, q, 1);
    return seg.op(seg.op(a, seg.prod(x + 1, y)), b);
  };
  Z add = [&](int i, ll x) {
    if (i < 1 or i >= N - 1) return;
    int k = (d[i] + x != 0) - (d[i] != 0);
    d[i] += x;
    if (k) {
      int b = i / B, j = i % B + 1;
      st[b].apply(0, j, -k, k * j);
      seg.set(b, block(b));
    }
  };
  INT(Q);
  FOR(Q) {
    CH(op);
    INT(l, r);
    --l, --r;
    if (op == 'B') print(prod(l, r).ans());
    else {
      LL(x, y);
      ll z = x + y * (r - l);
      add(l - 1, x), add(l, y - x);
      add(r, -y - z), add(r + 1, z);
    }
  }
}
int main() { Yorisou(); }
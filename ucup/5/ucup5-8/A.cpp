#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"
#include "YRS/ds/seg/segd.hpp"
#include "YRS/al/m/maxidx.hpp"
#include "YRS/al/m/minidx.hpp"

constexpr int N = 1'000'001;

struct MX {
  struct X {
    ll s = 0;
    int c = 0, mx = -1, mn = N;
  };
  using cp = const X &;
  X unit() { return {}; }
  X op(const X &a, const X &b) {
    return {a.s + b.s, a.c + b.c, max(a.mx, b.mx), min(a.mn, b.mn)};
  }
};

using DS = segd<MX>;
using np = DS::np;

void Yorisou() {
  DS ds(0, N);
  vc<np> L(N), R(N);
  ll s = 0;
  INT(es, Q);
  FOR(es) {
    INT(l, r);
    L[l] = ds.add(L[l], r, {r, 1, r, r});
    s += r - l;
  }

  seg_t<Maxidx<int>> sl(N);
  seg_t<Minidx<int>> sr(N);
  Z setl = [&](int i) {
    Z s = ds.prod(L[i]);
    sl.set(i, {s.c ? s.mx : ine<int>, i});
  };
  Z setr = [&](int i) {
    Z s = ds.prod(R[i]);
    sr.set(i, {s.c ? s.mn : inf<int>, i});
  };
  FOR(i, N) setl(i);

  print(s);
  FOR(Q) {
    STR(op);
    LL(t);
    t ^= s;
    if (si(op) == 5) {
      for (;;) {
        Z [mxr, l] = sl.prod(0, t);
        if (mxr <= t) break;
        Z rs = ds.split(L[l], t + 1, N);
        int cnt = rs->x.c;
        L[t] = ds.merge(L[t], rs);
        R[t] = ds.add(R[t], l, {ll(cnt) * l, cnt, l, l});
        setl(l);
        setl(t);
        setr(t);
      }
      for (;;) {
        Z [mnl, r] = sr.prod(t + 1, N);
        if (mnl >= t) break;
        Z ls = ds.split(R[r], 0, t);
        int cnt = ls->x.c;
        R[t] = ds.merge(ls, R[t]);
        L[t] = ds.add(L[t], r, {ll(cnt) * r, cnt, r, r});
        setr(r);
        setr(t);
        setl(t);
      }
    } else {
      for (;;) {
        Z [mxr, l] = sl.prod(0, t);
        if (mxr <= t) break;
        Z rs = ds.split(L[l], t + 1, N);
        ll cnt = rs->x.c;
        s -= rs->x.s - cnt * l;
        setl(l);
      }
      for (;;) {
        Z [mnl, r] = sr.prod(t + 1, N);
        if (mnl >= t) break;
        Z ls = ds.split(R[r], 0, t);
        ll cnt = ls->x.c;
        s -= cnt * r - ls->x.s;
        setr(r);
      }
    }
    print(s);
  }
}

int main() { Yorisou(); }
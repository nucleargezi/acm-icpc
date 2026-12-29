#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/sam.hpp"
#include "YRS/ds/seg/segl_t.hpp"

struct MX {
  static constexpr int in = 1'000'000'0;

  struct X {
    int mx = in, mmx = in + 1, a = 0, b = 0;
    void add(int c, int d) {
      if (c < mx) mmx = mx, b = a, mx = c, a = d;
      else if (c == mx) a += d;
      else if (c < mmx) mmx = c, b = d;
      else if (c == mmx) b += d;
    }
    operator int() const {
      int s = 0;
      if (mx == 1) s += a;
      if (mmx == 1) s += b;
      return s;
    }
  };
  X op(const X &a, const X &b) {
    X c(a);
    c.add(b.mx, b.a);
    c.add(b.mmx, b.b);
    return c;
  }
  X unit() { return {}; }

  using A = int;
  A fu(A a, A b) { return a + b; }
  A id() { return 0; }
  X map(X x, A a, int) { return x.mx += a, x.mmx += a, x; }
};

using DS = segl_t<MX>;

void Yorisou() {
  STR(s);
  for (Z &c : s) c -= 'a';
  int N = si(s);
  sam ss(N);
  for (int p = 0; int x : views::reverse(s)) p = ss.add(p, x);
  vc<vc<int>> g = ss.build_dir_g();
  vc<set<int>> se(si(ss));
  vc<int> le(N);
  FOR(i, N) le[i] = N - i, se[ss.en[N - 1 - i]].eb(i);

  vc<T4<int>> dat;
  Z ae = [&](int l, int r, int c, int d) {
    if (c >= d) return;
    dat.ep(l, 1, c, d);
    if (r < N) dat.ep(r, -1, c, d);
  };
  Z add = [&](set<int> &se, Z it, int sz) {
    int p = *it, l = sz + 1, r = exchange(le[p], sz);
    if (l > r) return;
    Z k = next(it);
    if (k == ed(se)) return;
    int q = *k;
    chmin(r, q - p);
    if (l > r) return;
    int a = it == bg(se) ? 0 : *prev(it) + 1, b = p + 1;
    int nx = ++k == ed(se) ? -1 : *k;
    ae(a, b, q + l - 1, nx == -1 ? N : nx + r - 1);
    if (l < r) ae(a, b, q + l, nx == -1 ? N : nx + r - 2);
  };
  Z ins = [&](set<int> &se, int x, int sz) {
    Z it = se.lower_bound(x), k = it;
    if (it != ed(se)) add(se, it, sz);
    FOR(2) if (k != bg(se)) add(se, --k, sz);
    se.eb(x);
  };
  Z f = [&](Z &f, int n) -> void {
    int sz = ss[n].sz;
    Z &a = se[n];
    for (int x : g[n]) {
      f(f, x);
      Z &b = se[x];
      if (n and si(a) < si(b)) a.swap(b);
      for (Z it = bg(b); it != ed(b); ++it) add(b, it, sz);
      if (n) for (int x : b) ins(a, x, sz);
      b.clear();
    }
  };
  f(f, 0);
  sort(dat);

  DS seg(N, [&](int) {
    MX::X x;
    return x.mx = 0, x.a = 1, x;
  });
  int p = 0;
  ll rs = 0;
  FOR(i, N) {
    while (p < si(dat) and get<0>(dat[p]) <= i) {
      Z [_, x, l, r] = dat[p++];
      seg.apply(l, r, x);
    }
    rs += seg.prod();
  }
  print(rs);
}

int main() { Yorisou(); }
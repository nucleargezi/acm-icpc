#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/mo/mo_del.hpp"

void Yorisou() {
  INT(N);
  VEC(PII, es, N - 1);
  for (Z &[a, b] : es) --a, --b;
  VEC(int, fa, N);
  for (int &x : fa) x = -x;
  int mx = QMIN(fa);
  INT(Q);
  vc<PII> s(Q), h;
  h.reserve(N);
  vc<vc<int>> d(Q);
  vc<int> rs(Q);
  FOR(i, Q) {
    INT(l, r, f);
    s[i] = {l - 1, r}, d[i].ep(f - 1);
  }
  Z ff = [&](int x) {
    while (fa[x] >= 0) x = fa[x];
    return x;
  };
  Z ad = [&](int i) {
    Z [a, b] = es[i];
    a = ff(a), b = ff(b);
    if (fa[a] > fa[b]) swap(a, b);
    h.ep(b, fa[b]);
    chmin(mx, fa[a] += fa[b]);
    fa[b] = a;
  };
  Z sa = [&]() { return PII{si(h), mx}; };
  Z rb = [&](PII t) {
    while (si(h) > t.fi) {
      Z [b, w] = pop(h);
      fa[fa[b]] -= w;
      fa[b] = w;
    }
    mx = t.se;
  };
  Z get = [&](int i) { rs[i] = -mx; };
  mo_del(s, d, ad, sa, rb, get);
  for (int x : rs) print(x);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
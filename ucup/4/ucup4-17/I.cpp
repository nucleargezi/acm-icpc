#include "YRS/all.hpp"
#include "YRS/ds/lct/lct_simple.hpp"

struct dsu {
  vc<int> fa;
  vc<PII> dat;
  dsu(int n) : fa(n, -1), dat(n) {
    FOR(i, n) dat[i] = {i, i};
  }
  int f(int x) {
    while (fa[x] >= 0) {
      int p = fa[fa[x]];
      if (p < 0) return fa[x];
      x = fa[x] = p;
    }
    return x;
  }
  int operator[](int i) { return f(i); }
  void merge(int a, int b) {
    a = f(a), b = f(b);
    if (a == b) return;
    if (fa[a] > fa[b]) swap(a, b);
    fa[a] += fa[b];
    fa[b] = a;
    Z [l, r] = dat[a];
    Z [c, d] = dat[b];
    dat[a] = {min(l, c), max(r, d)};
  }
  PII get(int x) { return dat[f(x)]; }
};

void Yorisou() {
  int N;
  IN(N);
  lct_simple g(N);
  dsu un(N);
  vc<int> rt(N);
  FOR(i, N) rt[i] = i;
  Z ck = [&](int i, int a) -> bool {
    if (i < 0 or i >= N) return 0;
    Z [l, r] = un.get(a);
    return l <= i and r >= i;
  };
  FOR(N - 1) {
    int a, b;
    IN(a, b);
    --a, --b;
    if (rt[un[b]] != b or un[b] == un[a]) {
      return print("Bad oriented forest");
    }
    Z [l, r] = un.get(b);
    if (ck(l - 1, a)) {
      int t = rt[un[a]];
      g.evert(t);
      int c = g.lca(a, l - 1);
      if (c == a) {
        print("Good");
        un.merge(a, b);
        rt[un[a]] = t;
        g.link(a, b);
      } else {
        return print("Bad segment at", a + 1);
      }
    } else if (ck(r + 1, a)) {
      int t = rt[un[a]];
      g.evert(t);
      int c = g.lca(a, r + 1);
      if (c == a) {
        print("Good");
        un.merge(a, b);
        rt[un[a]] = t;
        g.link(a, b);
      } else {
        return print("Bad segment at", a + 1);
      }
    } else {
      return print("Bad segment at", a + 1);
    }
  }
}

int main() { Yorisou(); }
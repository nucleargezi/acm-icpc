#include "YRS/all.hpp"

string op;

void Yorisou() {
  if (op[0] == 'f') {
    INT(N);
    vc<vc<int>> g(N);
    FOR(i, 1, N) {
      INT(f);
      --f;
      g[f].ep(i);
    }
    vc<int> s{N - 1};
    int c = 0;
    vc<int> vis(N);
    Z f = [&](Z &f, int n, int p, int d) -> void {
      if (d < 2) ++c;
      else {
        if (not vis[p]) s.ep(c - 1);
        else s.ep(vis[p]);
        vis[p] = n;
      }
      for (int x : g[n]) f(f, x, n, d + 1);
    };
    f(f, 0, -1, 0);
    print(si(s));
    print(s);
  } else {
    INT(N);
    VEC(int, a, N);
    sort(a);
    int sz = pop(a) + 1, ls = sz - si(a) - 1, rs = si(a);
    vc<int> st, fa(ls + rs);
    FOR(i, ls) fa[i] = 1;
    int t = ls;
    vc<int> b, c;
    for (int x : a) ((x <= ls) ? b : c).ep(x);
    reverse(c);
    for (int x : b) {
      fa[t++] = x + 1;
      int p = t;
      while (si(c) and c.back() == p) fa[t++] = x + 1, ++p, pop(c);
    }
    print(sz);
    print(fa);
  }
}

int main() {
  IN(op);
  INT(T);
  FOR(T) Yorisou();
}
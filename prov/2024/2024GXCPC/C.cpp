#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/sam.hpp"
#include "YRS/string/SA/string_cmp.hpp"
#include "YRS/ttr/hld.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(string, a, N);
  STR(t);
  for (char &x : t) x -= 'a';
  sam ss(si(t));
  Z [f, V] = ss.slv(t);

  vc<vc<int>> st(si(ss));
  for (Z &s : a) {
    int n = si(s), p = 0, k = 0;
    s += s, pop(s);
    for (char c : s) {
      int x = c - 'a';
      while (p and ss[p][x] == -1) k = ss[p = ss[p].fa].sz;
      if (ss[p][x] != -1) p = ss[p][x], ++k;
      if (k >= n) {
        k = n;
        while (ss[ss[p].fa].sz >= n) p = ss[p].fa;
        st[p].ep(n);
      }
    }
  }

  vc<vc<int>> g(1);
  vc<int> d{0};
  f[0] = 0;
  for (int i : V) if (i) {
    unique(st[i]);
    int &n = f[i];
    n = f[ss[i].fa];
    for (int x : st[i]) {
      int k = si(d);
      g[n].ep(k), g.ep(), d.ep(x), n = k;
    }
  }
  hld v(g, 0, 1);

  Z ke = [&](int i, int k) -> int {
    if (not k) return 0;
    i = v.max_lo(i, [&](int i) { return d[i] <= k; });
    return v.d[i];
  };

  str_cmp sa(t);
  FOR(Q) {
    INT(l, r);
    --l, --r;
    int k = r - l, h = min(k - 1, sa.lcp(l, r)), i = f[ss.en[r - 1]];
    print(ke(i, k) - ke(i, k - h - 1));
  }
}

int main() { Yorisou(); }
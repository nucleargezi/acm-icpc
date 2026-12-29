#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

int w(int x) { return x & 1 ? 1 : 2; }

void Yorisou() {
  INT(N, M);
  vc<vc<int>> g(N);
  FOR(M) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  vc<int> sz(N), fa(N, -1), rt(N);
  Z f = [&](Z &f, int n) -> void {
    sz[n] = 1;
    for (int x : g[n]) if (not sz[x]) {
      rt[x] = rt[n];
      f(f, x);
      sz[n] += sz[x];
      fa[x] = n;
    }
  };
  FOR(i, N) if (sz[i] == 0) rt[i] = i, f(f, i);
  int ans = 0, s = 0;
  FOR(i, N) if (rt[i] == i) s ^= w(sz[i]);
  FOR(n, N) if (fa[n] != -1) {
    int ls = sz[n], rs = sz[rt[n]] - ls;
    ans += not(s ^ w(sz[rt[n]]) ^ w(ls) ^ w(rs));
  }
  FOR(n, N) {
    int f = s ^ w(sz[rt[n]]);
    for (int x : g[n]) {
      if (x == fa[n]) f ^= w(sz[rt[n]] - sz[n]);
      else f ^= w(sz[x]);
    }
    ans += not f;
  }
  print(ans);
}

int main() { Yorisou(); }
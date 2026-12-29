#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/tree_all_dist.hpp"

using T = M99;
void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b);
    g[b].ep(a);
  }
  Z dis = tree_all_dist<T>(g);
  dis.resize(N + 2);
  fps ifa(N + 2);
  FOR(i, N + 2) ifa[i] = ifac(i);
  
  fps a(N + 2);
  FOR(i, 1, N + 1) {
    a[i] = dis[i] * fac(max(0, N - i - 1));
  }
  a = conv(a, ifa);
  fps ans(N + 1);
  FOR(i, 1, N + 1) {
    ans[i] = a[i + 1] * fac(i) * ifa[max(0, N - i - 2)];
  }
  FOR(i, N - 1, N + 1) ans[i] = 0;
  ans.erase(bg(ans));
  print(ans);
}

int main() { Yorisou(); }
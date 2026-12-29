#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/BM_v.hpp"

void Yorisou() {
  INT(L, R, M);
  vc<vc<int>> g(L + R);
  FOR(M) {
    INT(a, b);
    --a, --b;
    b += L;
    g[a].ep(b), g[b].ep(a);
  }
  VEC(int, w, L + R);
  
  if (g[0].empty()) return print(-1);

  Z f = [&](int n) -> int {
    vc<int> a(w);
    int c = 0;
    if (n != -1) for (int x : g[n]) if (a[x]) a[x] = 0, ++c;
    vc<vc<int>> v(L + R);
    FOR(n, L) if (a[n]) for (int x : g[n]) if (a[x]) v[n].ep(x), v[x].ep(n);
    return c + si(BM_v(v)());
  };

  int b = f(-1), s = L;
  for (int x : g[0]) chmin(s, f(x) - b);
  print(s);
}

int main(){ Yorisou(); }
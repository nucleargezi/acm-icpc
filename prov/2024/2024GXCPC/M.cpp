#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/hld.hpp"
#include "YRS/ds/mo/mo.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b);
    g[b].ep(a);
  }
  hld v(g);
  vc<PII> q(N - 1);
  FOR(i, 1, N) {
    int n = v.V[i];
    q[i - 1] = {v.L[n], v.R[n]};
  }
  ll rs = 0, s = 0;
  vc<char> vis(N);
  FOR(i, N) v.V[i] = v.d[v.V[i]];
  Z ad = [&](int i) {
    i = v.V[i];
    Z &v = vis[i];
    if (v) --s;
    else ++s;
    v ^= 1;
  };
  Z ke = [&](int) { rs += s; };
  Mo(q).f(ad, ad, ad, ad, ke);
  print(rs);
}

int main() { Yorisou(); }
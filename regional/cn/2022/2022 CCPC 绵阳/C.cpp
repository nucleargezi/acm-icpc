#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/tr.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  tr v(g, 0);
  vc<int> f(N);
  reverse(v.V);
  for (int n : v.V) {
    int p = v.fa[n];
    chmax(f[n], v.d[n]);
    if (p != -1) chmax(f[p], f[n]);
  }
  int s = 0;
  for (int x : g[0]) s += f[x];
  print(s);
}

int main() { Yorisou(); }
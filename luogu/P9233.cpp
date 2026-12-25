#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/dsu_on_tree.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  vc<int> c(N);
  FOR(i, N) {
    INT(x, p);
    --x, --p;
    c[i] = x;
    if (p != -1) g[p].ep(i);
  }

  vc<int> f(QMAX(c) + 1), ff(N + 1);
  int l = 0, sz = 0;
  Z ad = [&](int i) {
    ++sz;
    int &x = f[c[i]];
    --ff[x];
    ++x;
    ++ff[x];
    chmax(l, x);
  };
  Z cl = [&](var vs) {
    for (int i : vs) {
      Z &x = f[c[i]];
      --ff[x];
      --x;
      ++ff[x];
    }
    l = sz = 0;
  };
  int s = 0;
  dsu_on_tree(g, ad, cl, [&](int i) {
    s += sz == l * ff[l];
  });
  print(s);
}

int main() { Yorisou(); }
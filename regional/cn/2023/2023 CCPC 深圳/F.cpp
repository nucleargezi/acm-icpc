// https://qoj.ac/contest/1540/problem/8333
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  vc<int> in(N);
  FOR(N) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
    ++in[a], ++in[b];
  }

  vc<int> fa(N, -1);
  vc<char> vis(N);
  int s = -1, t;
  Z f = [&](Z &f, int n) -> void {
    vis[n] = 1;
    for (int x : g[n]) if (x != fa[n]) {
      if (not vis[x]) fa[x] = n, f(f, x);
      else if (s == -1) s = n, t = x;
    }
  };
  f(f, 0);
  
  int c[6]{};
  FOR(n, N) ++c[min(in[n], 5)];
  ll rs = 0;
  Z ck = [&](int x, int y) {
    for (int n : {x, y}) {
      --c[min(in[n], 5)];
      --in[n];
      ++c[min(in[n], 5)];
    }
    if (c[5] == 0) rs += N - c[4];
    for (int n : {x, y}) {
      --c[min(in[n], 5)];
      ++in[n];
      ++c[min(in[n], 5)];
    }
  };
  ck(s, t);
  while (s != t) ck(s, fa[s]), s = fa[s];
  print(rs);
}

int main() { Yorisou(); }
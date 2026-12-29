#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  VEC(int, c, N);
  int a = 0, b = 0;
  for (int x : c) ++(x ? a : b);
  vc<vc<int>> g(N);
  FOR(M) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  int l = 0, r = 0;
  vc<int> A, B;
  FOR(i, N) {
    if (c[i]) {
      for (int x : g[i]) if (c[x] == 0) A.ep(x);
    } else {
      for (int x : g[i]) if (c[x] == 1) B.ep(x);
    }
  }
  unique(A), unique(B);
  l = si(A), r = si(B);
  vc<int> rs(N);
  FOR(i, N) {
    if (c[i]) {
      int s = a - 1, x = 0;
      for (int t : g[i]) x += c[t] == 0;
      if (x) s += x + (b - x) * 2;
      else if (b) s += l * 2 + 3 * (b - l);
      rs[i] = s;
    } else {
      int s = b - 1, x = 0;
      for (int t : g[i]) x += c[t] == 1;
      if (x) s += x + (a - x) * 2;
      else if (a) s += r * 2 + 3 * (a - r);
      rs[i] = s;
    }
  }
  print(rs);
}

int main() { Yorisou(); }
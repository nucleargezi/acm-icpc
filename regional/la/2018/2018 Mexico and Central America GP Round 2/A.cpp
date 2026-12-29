// https://qoj.ac/contest/4843/problem/27769
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  VEC(string, s, N);
  vc<vc<int>> g(N * M * 4);
  Z ch = [&](int a, int b) {
    if (s[a][b] == 'F') return 1;
    if (s[a][b] == 'K') return 2;
    return 0;
  };
  Z id = [&](int a, int b, int msk) {
    return a * M + b + msk * N * M;
  };
  Z ae = [&](int a, int b, int c, int d) {
    FOR(i, 4) {
      g[id(a, b, i)].ep(id(c, d, i | ch(c, d)));
      g[id(c, d, i)].ep(id(a, b, i | ch(a, b)));
    }
  };
  int sx, sy, tx, ty;
  FOR(i, N) FOR(k, M) if (s[i][k] != '#') {
    if (s[i][k] == 'J') sx = i, sy = k;
    if (s[i][k] == 'E') tx = i, ty = k;
    if (i and s[i - 1][k] != '#') ae(i - 1, k, i, k);
    if (k and s[i][k - 1] != '#') ae(i, k - 1, i, k);
  }
  Z ke = [&](int s, int t) {
    int N = si(g);
    vc<int> d(N, inf<int>), q;
    q.ep(s);
    d[s] = 0;
    FOR(i, si(q)) {
      int n = q[i];
      if (n == t) return d[n];
      for (int x : g[n]) if (chmin(d[x], d[n] + 1)) q.ep(x);
    }
    return -1;
  };
  print(ke(id(sx, sy, 0), id(tx, ty, 3)));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
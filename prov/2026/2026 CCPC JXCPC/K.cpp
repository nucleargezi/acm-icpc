#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu.hpp"

void Yorisou() {
  INT(N, M);
  int W = M + 2, V = (N + 2) * W, S = -1, E = -1;
  int d[]{-W, W, -1, 1}, go[128]{};
  FOR(i, 4) go[int("UDLR"[i])] = d[i];
  vc<int> c(V, -1), q;
  vc<PII> a;
  FOR(i, 1, N + 1) {
    STR(s);
    FOR(k, M) {
      int n = i * W + k + 1;
      if (go[(int)s[k]]) a.ep(n, go[(int)s[k]]);
      else if (s[k] != '#') c[n] = 0;
      if (s[k] == 'S') S = n;
      if (s[k] == 'E') E = n;
    }
  }
  for (var [n, x] : a) {
    for (int i = n + x; c[i] != -1; i += x) c[i] = c[i] ? -2 : n;
  }

  int C = 0;
  FOR(i, V) if (c[i] == 0) {
    c[i] = -C - 3, ++C;
    q = {i};
    FOR(k, si(q)) for (int x : d) {
      int n = q[k] + x;
      if (c[n] == 0) c[n] = c[i], q.ep(n);
    }
  }
  S = -c[S] - 3, E = -c[E] - 3;

  dsu g(C);
  for (var [n, x] : a) {
    q.clear();
    int p = -1;
    for (int i = n + x; c[i] != -1; i += x) {
      if (c[i] != n) {
        p = -1;
        continue;
      }
      for (int x : d) if (c[i + x] < -2) {
        int k = -c[i + x] - 3;
        q.ep(k);
        if (p < 0) p = k;
        else g.merge(p, k);
      }
    }
    if (g[S] == g[E]) return print(n / W, n % W);
    for (int x : q) g.fa[x] = -1;
    g.c = C;
  }
  print(-1, -1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
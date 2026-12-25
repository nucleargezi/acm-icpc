#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/multi_submodular.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<int>> a(N, vc<int>(M)), gg(N * M);
  vc<int> in(N * M);
  vc<vc<vc<int>>> nd(N, vc<vc<int>>(N, vc<int>(M + 1)));
  ll H = 1;
  Z ae = [&](int a, int b) { gg[a].ep(b), ++in[b]; };
  FOR(i, N) FOR(k, M) {
    INT(w, c);
    a[i][k] = w;
    H += max(0, w);
    int id = i * M + k;
    if (k) ae(id, id - 1);
    FOR(c) {
      INT(x, y);
      ae(id, x * M + y);
      chmax(nd[x][i][M - y], M - k);
    }
  }

  vc<int> q, K(N, 1);
  FOR(i, N * M) if (not in[i]) q.ep(i);
  FOR(k, si(q)) {
    int n = q[k];
    ++K[n / M];
    for (int x : gg[n]) if (not --in[x]) q.ep(x);
  }

  multi_submodular g(K);
  FOR(i, N) {
    int n = K[i];
    vc<ll> f(n);
    FOR(t, 1, n) f[t] = f[t - 1] - a[i][M - t];
    g.add(i, f);
    FOR(k, N) if (i != k) {
      Z &r = nd[i][k];
      FOR(t, 1, n) chmax(r[t], r[t - 1]);
      if (not r[n - 1]) continue;
      int m = K[k];
      vc<vc<ll>> p(n, vl(m));
      FOR(t, n) FOR(b, m) p[t][b] = H * max(0, r[t] - b);
      g.add(i, k, p);
    }
  }
  print(-g.flow());
}

int main() { Yorisou(); }
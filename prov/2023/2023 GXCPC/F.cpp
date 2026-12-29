#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint_t.hpp"
#include "YRS/ttr/hld.hpp"

using T = M11;

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  VEC(PII, a, N);
  hld<int> v(g);
  vc<T> rs(N);

  FOR(i, 4) {
    vc<int> w(N), p(N), b(N + 1);
    vc<T> c(N + 1);
    FOR(k, N) {
      var [x, y] = a[k];
      w[k] = i == 0 ? x : i == 1 ? y : i == 2 ? x + y : x - y;
    }
    Z I = argsort(w);
    FOR(k, N) p[I[k]] = k + 1;
    int m = 0;
    T s = 0, t = 0;
    Z ad = [&](int x) {
      int n = 0;
      T d = 0;
      for (int k = p[x]; k; k -= k & -k) n += b[k], d += c[k];
      s = (s + w[x] * (2ll * n - m) + t - d * 2);
      ++m, t += w[x];
      for (int k = p[x]; k <= N; k += k & -k) ++b[k], c[k] += w[x];
    };
    FOR_R(k, N) {
      int n = v.V[k];
      ad(n);
      for (int x : v.cl(n)) FOR(j, v.L[x], v.R[x]) ad(v.V[j]);
      rs[n] += s * (i < 2 ? 2 : -1);
      if (v.hd[n] == n) {
        FOR(j, k, v.R[n]) {
          for (int r = p[v.V[j]]; r <= N and b[r]; r += r & -r) b[r] = 0, c[r] = 0;
        }
        s = t = m = 0;
      }
    }
  }
  for (T x : rs) print(x);
}

int main() { Yorisou(); }
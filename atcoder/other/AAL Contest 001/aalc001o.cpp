#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/al/m/min.hpp"
#include "YRS/ds/st/st_range_prod.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  vc<ll> f(N), g(N);
  vc<int> s;
  FOR(i, N) {
    while (si(s) and a[s.back()] >= a[i]) pop(s);
    int k = s.empty() ? -1 : s.back();
    f[i] = (k == -1 ? 0 : f[k]) + 1ll * a[i] * (i - k);
    s.ep(i);
  }
  s.clear();
  FOR_R(i, N) {
    while (si(s) and a[s.back()] >= a[i]) pop(s);
    int k = s.empty() ? N : s.back();
    g[i] = (k == N ? 0 : g[k]) + 1ll * a[i] * (k - i);
    s.ep(i);
  }
  Z F = pre_sum(f), G = pre_sum(g);
  st_range_prod_t<Min<PII>> st(N, [&](int i) { return PII{a[i], i}; });
  FOR(Q) {
    INT(l, r);
    --l;
    int p = st.prod(l, r).se;
    ll x = p - l, y = r - p - 1;
    print(G[p] - G[l] - x * g[p] +
          F[r] - F[p + 1] - y * f[p] +
          a[p] * (x + 1) * (y + 1));
  }
}

int main() { Yorisou(); }
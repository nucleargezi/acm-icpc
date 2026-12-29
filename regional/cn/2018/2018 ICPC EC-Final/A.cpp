#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu.hpp"

void Yorisou() {
  INT(N, M, Q);
  vc<PII> es[30];
  FOR(Q) {
    INT(x, y, w);
    es[--w].ep(--x, --y);
  }
  vc<ll> ans(M), s(M + 1);
  vc<PII> st, nx;
  vc<int> to(N << 1);
  dsu g(N << 1);
  FOR(w, 30) {
    g.reset();
    fill(all(to), -1);
    FOR(i, N) to[i + N] = i;
    fill(all(s), 0);
    st.clear();
    Z ad = [&](int x, int y, vc<PII> &v) {
      x = g[x], y = g[y];
      if (x == y) return 0;
      int a = to[x], b = to[y];
      g.merge(x, y);
      to[g[x]] = a != -1 ? a : b;
      if (a != -1 and b != -1) v.ep(a, b);
      return 1;
    };
    FOR(i, w) for (var [x, y] : es[i]) s[1] += ad(x, y + N, st);
    FOR(d, 2, M + 1) {
      if (st.empty()) break;
      nx.clear();
      for (var [x, y] : st) if (not ad(x, y, nx)) --s[d];
      st.swap(nx);
    }
    FOR(i, 1, M + 1) s[i] += s[i - 1];
    FOR(i, 1, M + 1) s[i] += s[i - 1];
    FOR(i, 1, M + 1) ans[i - 1] += 1ll * (i + 1) * N - 1 - s[i];
  }
  for (ll x : ans) print(x);
}

int main() { Yorisou(); }
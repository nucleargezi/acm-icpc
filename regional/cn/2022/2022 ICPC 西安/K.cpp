#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"
#include "YRS/ge/basic/point.hpp"

using P = point<ll>;

vc<P> gen(int N) {
  VEC(int, x, N);
  VEC(int, a, N);
  int n = QMAX(x) + 1;
  vc<int> f(n, inf<int>);
  FOR(i, N) FOR(k, i + 1, N) {
    int dx = abs(x[i] - x[k]);
    chmin(f[dx], a[i] + a[k]);
  }
  vc<P> rs;
  FOR(i, n) if (f[i] != inf<int>) rs.ep(i, f[i]);
  return rs;
}

void Yorisou() {
  INT(N, M, Q);
  Z a = gen(N), b = gen(M);
  if (si(a) < si(b)) a.swap(b);

  int n = si(b), K = topbit(n) + 1;
  retsu<int> f(K, n + 1, n);
  vc<int> st, d(n + 1);
  vc<P> e(n + 1, {0, 1});
  FOR_R(i, n) {
    while (si(st) > 1) {
      int k = st.end()[-1], j = st.end()[-2];
      if (ccw(b[i], b[k], b[j]) > 0) break;
      pop(st);
    }
    if (si(st)) {
      int k = st.back();
      f[0][i] = k;
      e[i] = b[k] - b[i];
    }
    d[i] = d[f[0][i]] + 1;
    st.ep(i);
  }
  FOR(k, 1, K) FOR(i, n) f[k][i] = f[k - 1][f[k - 1][i]];

  FOR(Q) {
    LL(c);
    ll rs = 0;
    int l = 0;
    FOR_R(i, si(a)) {
      var [x, w] = a[i];
      while (l < n and x * b[l].x <= rs) ++l;
      while (l < n) {
        int k = l;
        Z ck = [&](int j) { return x * e[j].y + w * e[j].x <= 0; };
        if (ck(k)) {
          FOR_R(j, topbit(d[l] + 1)) if (ck(f[j][k])) k = f[j][k];
          k = f[0][k];
        }
        if (x * b[k].y + w * b[k].x > c) break;
        rs = x * b[k].x, l = k + 1;
      }
      if (l == n) break;
    }
    print(rs);
  }
}

int main() { Yorisou(); }
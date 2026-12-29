#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"

using re = double;

constexpr re eps = 1e-12l;

vc<re> gauss(vc<vc<re>> a) {
  int n = si(a);
  FOR(i, n) {
    int mx = i;
    FOR(j, i + 1, n) if (abs(a[j][i]) > abs(a[mx][i])) mx = j;
    FOR(j, n + 1) swap(a[i][j], a[mx][j]);
    if (abs(a[i][i]) <= eps) return {};
    FOR(j, n) if (i != j) {
      re tmp = a[j][i] / a[i][i];
      FOR(k, i + 1, n + 1) a[j][k] -= tmp * a[i][k];
      a[j][i] = 0;
    }
  }
  vc<re> rs(n);
  FOR(i, n) rs[i] = a[i][n] / a[i][i];
  if (QMIN(rs) < 0) return {};
  return rs;
}

void Yorisou() {
  INT(N);
  RET(int, w, N, N);
  re rs = 0;
  vc<int> se;
  FOR(s, 1, 1 << N) {
    se.clear();
    FOR(i, N) if (s >> i & 1) se.ep(i);
    int n = si(se);
    Z ke = [&](int a, int b, vc<re> &f) {
      FOR(j, n) if (se[j] != a) f[j] = w[a][se[j]];
      FOR(j, n) if (se[j] != b) f[j] -= w[b][se[j]];
    };
    vc<vc<re>> mat(n, vc<re>(n + 1));
    FOR(i, n - 1) ke(se[i], se[i + 1], mat[i]);
    FOR(i, n) mat[n - 1][i] = 1;
    mat[n - 1][n] = 1;
    Z e = gauss(mat);
    if (e.empty()) continue;
    re sm = 0;
    FOR(i, n) FOR(k, i + 1, n) {
      int a = se[i], b = se[k];
      sm += e[i] * e[k] * w[a][b];
    }
    chmax(rs, sm);
  }
  print(rs);
}

int main() { Yorisou(); }
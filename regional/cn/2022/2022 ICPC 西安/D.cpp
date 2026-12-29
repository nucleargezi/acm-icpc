#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  vc<int> a[5], rk[5];
  FOR(i, M) {
    a[i].resize(N);
    rk[i].resize(N);
    for (int &x : a[i]) IN(x), --x;
    FOR(k, N) rk[i][a[i][k]] = k;
  }
  vc<int> to[18][5][5];
  int n = topbit(N) + 1;
  FOR(i, n) FOR(k, M) FOR(j, M) to[i][k][j].resize(N + 1, N);
  FOR(i, M) FOR(k, M) FOR_R(j, N) {
    to[0][i][k][j] = min(to[0][i][k][j + 1], rk[i][a[k][j]]);
  }
  FOR(d, 1, n) FOR_R(i, N) FOR(k, M) FOR(j, M) {
    if (i + 1 < N) chmin(to[d][k][j][i], to[d][k][j][i + 1]);
    FOR(l, M) chmin(to[d][k][j][i], to[d - 1][k][l][to[d - 1][l][j][i]]);
  }
  
  INT(Q);
  FOR(Q) {
    INT(x, y);
    --x, --y;
    int f[5], ff[5], go[5], s = 1;
    bool ok = 0;
    FOR(i, M) {
      f[i] = ff[i] = rk[i][x] + 1;
      go[i] = rk[i][y];
      ok |= f[i] <= go[i];
    }
    if (ok) {
      print(1);
      continue;
    }
    FOR_R(d, n) {
      ok = 0;
      FOR(i, M) FOR(k, M) ok |= to[d][k][i][f[i]] <= go[k];
      if (ok) continue;
      s += 1 << d;
      FOR(i, M) FOR(k, M) chmin(ff[k], to[d][k][i][f[i]]);
      FOR(i, M) f[i] = ff[i];
    }
    print(s >= N - 1 ? -1 : s + 1);
  }
}

int main() { Yorisou(); }
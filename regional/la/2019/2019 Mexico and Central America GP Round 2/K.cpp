// https://qoj.ac/contest/4846/problem/27810
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"
#include "YRS/ds/un/nxt_dsu.hpp"

void Yorisou() {
  INT(N, M);
  RET(int, a, N, M);
  vc<nxt_dsu> g(N, M);
  FOR(i, N) FOR(k, M) if (a[i][k] == 0) g[i].del(k);
  int rs = 0;
  FOR(i, N) FOR(k, M) if (a[i][k] == 0) {
    int r = M;
    FOR(j, i, N) {
      chmin(r, g[j][k]);
      if (r == k) break;
      chmax(rs, j - i + 1 + r - k);
    }
  }
  print(rs << 1);
}

int main() { Yorisou(); }
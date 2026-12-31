// https://qoj.ac/contest/2554/problem/14438
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"

constexpr int dx[]{1, -1, 0, 0}, dy[]{0, 0, 1, -1};

void Yorisou() {
  INT(N, M, K);
  retsu<vc<int>> f(N, M);
  vc<T3<int>> q;
  FOR(i, K) {
    INT(x, y);
    --x, --y;
    q.ep(x, y, i + 1);
  }
  FOR(i, si(q)) {
    Z [x, y, id] = q[i];
    if (si(f[x][y]) == 2 or (si(f[x][y]) == 1 and f[x][y][0] == id)) continue;
    f[x][y].ep(id);
    FOR(d, 4) {
      int xx = x + dx[d], yy = y + dy[d];
      if (xx >= 0 and xx < N and yy >= 0 and yy < M and si(f[xx][yy]) < 2) {
        q.ep(xx, yy, id);
      }
    }
  }
  FOR(i, N) FOR(k, M) put(f[i][k][0], " \n"[k + 1 == M]);
  FOR(i, N) FOR(k, M) put(f[i][k][1], " \n"[k + 1 == M]);
}

int main() { Yorisou(); }
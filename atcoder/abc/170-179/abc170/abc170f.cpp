#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"

constexpr int dx[]{1, -1, 0, 0}, dy[]{0, 0, 1, -1};

void Yorisou() {
  INT(N, M, K);
  INT(sx, sy, tx, ty);
  --sx, --sy, --tx, --ty;
  VEC(string, s, N);
  retsu<array<PII, 4>> dis(N, M);
  FOR(i, N) FOR(k, M) dis[i][k].fill(inf<PII>);
  min_heap<tuple<int, int, int, int, int>> q;
  FOR(i, 4) dis[sx][sy][i] = {0, K}, q.eb(0, K, i, sx, sy);

  while (si(q)) {
    Z [d, t, dir, x, y] = pop(q);
    if (dis[x][y][dir] != PII{d, t}) continue;
    if (x == tx and y == ty) return print(d);
    FOR(di, 4) {
      int xx = x + dx[di], yy = y + dy[di];
      if (xx < 0 or xx >= N or yy < 0 or yy >= M or s[xx][yy] == '@') continue;
      PII nx;
      if (di == dir) {
        if (t == K) nx = {d + 1, 1};
        else nx = {d, t + 1};
      } else {
        nx = {d + 1, 1};
      }
      if (chmin(dis[xx][yy][di], nx)) q.eb(nx.fi, nx.se, di, xx, yy);
    }
  }
  print(-1);
}

int main() { Yorisou(); }
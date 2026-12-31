// https://qoj.ac/contest/2554/problem/14440
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

constexpr int dx[]{0, -1, 0, 1}, dy[]{1, 0, -1, 0};

void Yorisou() {
  INT(N, M);
  INT(sx, sy, tx, ty);
  --sx, --sy, --tx, --ty;
  VEC(string, s, N);
  for (Z &s : s) for (Z &x : s) x -= '0';
  bool f[4][50][50]{};
  vc<T3<int>> q{{0, sx, sy}};

  Z ok = [&](int d, int x, int y) -> bool {
    x += dx[d], y += dy[d];
    return x >= 0 and x < N and y >= 0 and y < M and !s[x][y];
  };

  FOR(i, si(q)) {
    Z [d, x, y] = q[i];
    if (x == tx and y == ty) return print(1);
    if (f[d][x][y]) return print(0);
    f[d][x][y] = 1;
    if (ok(bmod(d + 1, 4), x, y)) {
      d = bmod(d + 1, 4);
      x += dx[d], y += dy[d];
      q.ep(d, x, y);
    } else if (ok(d, x, y)) {
      x += dx[d], y += dy[d];
      q.ep(d, x, y);
    } else {
      d = bmod(d - 1, 4);
      q.ep(d, x, y);
    }
  }
  print(0);
}

int main() { Yorisou(); }
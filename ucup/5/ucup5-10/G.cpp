#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/basic/retsu.hpp"

constexpr int dx[]{1, -1, 0, 0}, dy[]{0, 0, 1, -1};
constexpr char ch[]{"DGPL"};

void Yorisou() {
  INT(N, M, x, y);
  retsu<u8> a(N + 2, M + 2), vis(N + 2, M + 2, 1);
  FOR(i, 1, N + 1) FOR(k, 1, M + 1) {
    CH(c);
    if (c != 'X') vis[i][k] = 0, a[i][k] = c - '0';
  }

  string rs;
  Z wk = [&](int x, int y, int d) {
    rs += ch[d];
    x += dx[d], y += dy[d];
    (a[x][y] += 1) %= 3;
  };
  Z f = [&](Z &f, int x, int y) -> void {
    vis[x][y] = 1;
    FOR(d, 4) {
      int xx = x + dx[d], yy = y + dy[d];
      if (vis[xx][yy]) continue;
      wk(x, y, d);
      f(f, xx, yy);
      while (a[xx][yy]) wk(xx, yy, d ^ 1), wk(x, y, d);
      wk(xx, yy, d ^ 1);
    }
  };
  f(f, x, y);
  if (rs.empty() or a[x][y] == 2) return NIE();
  if (a[x][y]) pop(rs), a[x][y] = 0;
  if (a.max()) return NIE();
  print(rs);
}

int main() { Yorisou(); }
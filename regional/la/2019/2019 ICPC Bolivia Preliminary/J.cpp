// https://qoj.ac/contest/4848/problem/27833
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

constexpr int n = 6, m = 7;

using B = array<array<char, m>, n>;
using cp = const B &;

bool win(cp a, bool o) {
  char t = "YR"[o];
  FOR(i, n) FOR(k, m) if (a[i][k] == t) {
    if (k + 3 < m) {
      bool f = 1;
      FOR(j, 4) f &= a[i][k] == a[i][k + j];
      if (f) return 1;
    }
    if (i + 3 < n) {
      bool f = 1;
      FOR(j, 4) f &= a[i][k] == a[i + j][k];
      if (f) return 1;
    }
    if (k + 3 < m and i + 3 < n) {
      bool f = 1;
      FOR(j, 4) f &= a[i][k] == a[i + j][k + j];
      if (f) return 1;
    }
    if (k + 3 < m and i - 3 >= 0) {
      bool f = 1;
      FOR(j, 4) f &= a[i][k] == a[i - j][k + j];
      if (f) return 1;
    }
  }
  return 0;
}

#define fl() return print(-1)

void Yorisou() {
  B f;
  IN(f);
  int a = 0, b = 0, h[m]{}, s = 0;
  FOR(i, n) FOR(k, m) {
    char c = f[i][k];
    if (c == 'Y') ++a;
    if (c == 'R') ++b;
    if ((c == 'Y' or c == 'R') and i + 1 < n and f[i + 1][k] == '.') fl();
  }
  if (not(a == b or a == b + 1)) fl();
  int sm = a + b;
  if (not sm) return print(1, 1);
  FOR_R(k, m) {
    while (h[k] < n and f[n - 1 - h[k]][k] != '.') ++h[k];
    s = s * 7 + h[k];
  }
  static vc<int> vis(1145141);
  static int tt = 0;
  ++tt;
  Z dfs = [&](Z &se, int ls, int id) -> bool {
    if (not ls) return 1;
    if (vis[id] == tt) return 0;
    vis[id] = tt;
    char c = "YR"[(ls - 1) & 1];
    for (int k = 0, pw = 1; k < m; ++k, pw *= 7) {
      if (h[k] and f[n - h[k]][k] == c) {
        --h[k];
        if (se(se, ls - 1, id - pw)) return ++h[k], 1;
        ++h[k];
      }
    }
    return 0;
  };
  char c = "YR"[(sm - 1) & 1];
  bool ok = 0;
  for (int k = 0, pw = 1; k < m; ++k, pw *= 7) {
    if (h[k] and f[n - h[k]][k] == c) {
      int r = n - h[k];
      f[r][k] = '.';
      --h[k];
      ok = not win(f, 0) and not win(f, 1) and dfs(dfs, sm - 1, s - pw);
      ++h[k];
      f[r][k] = c;
      if (ok) break;
    }
  }
  if (not ok) fl();
  if (win(f, 0)) print(0, 1);
  else if (win(f, 1)) print(0, 2);
  else if (sm == n * m) print(0, 0);
  else print(1, a == b ? 1 : 2);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
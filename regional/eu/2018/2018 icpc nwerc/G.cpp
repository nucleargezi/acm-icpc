// https://qoj.ac/contest/520/problem/1296
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

int re(char c) { return c == 'U' or c == 'D'; }

void Yorisou() {
  STR(s);
  int N = si(s);
  FOR(i, N - 1) if (s[i] == s[i + 1]) return impossible();
  if (N >= 3 and re(s[N - 1]) == re(s[N - 2]) and re(s[N - 2]) == re(s[N - 3]))
    return impossible();

  vc<pair<char, int>> g;
  for (char c : s) {
    if (si(g) and re(g.back().fi) == re(c)) g.back().fi = c, ++g.back().se;
    else g.ep(c, 1);
  }
  int xl = 0, xr = 0, yl = 0, yr = 0, x = 0, y = 0;
  vc<PII> rs;
  FOR_R(i, si(g)) {
    var [c, k] = g[i];
    if (i + 1 < si(g)) {
      if (c == 'L') rs.ep(x - 1, y), chmin(xl, x - 1);
      if (c == 'R') rs.ep(x + 1, y), chmax(xr, x + 1);
      if (c == 'D') rs.ep(x, y - 1), chmin(yl, y - 1);
      if (c == 'U') rs.ep(x, y + 1), chmax(yr, y + 1);
    }
    if (k == 1) {
      if (c == 'L') x = (xr += 2);
      if (c == 'R') x = (xl -= 2);
      if (c == 'D') y = (yr += 2);
      if (c == 'U') y = (yl -= 2);
    } else {
      if (c == 'L') x = xr + 2, rs.ep(xr + 5, y), xr += 5;
      if (c == 'R') x = xl - 2, rs.ep(xl - 5, y), xl -= 5;
      if (c == 'D') y = yr + 2, rs.ep(x, yr + 5), yr += 5;
      if (c == 'U') y = yl - 2, rs.ep(x, yl - 5), yl -= 5;
    }
  }
  print(x, y);
  print(si(rs));
  for (var v : rs) print(v);
}

int main() { Yorisou(); }
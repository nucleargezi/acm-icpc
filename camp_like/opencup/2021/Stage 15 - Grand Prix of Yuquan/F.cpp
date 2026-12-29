#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  VEC(string, s, N);
  set<PII> se;;
  FOR(i, 1, N - 3) FOR(k, 1, M - 3) if (s[i][k] == '#' and s[i][k] == s[i + 3][k] and 
                                     s[i][k] == s[i][k + 3] and s[i][k] == s[i + 3][k + 3]) {
    int c = 0;
    FOR(j, 4) FOR(l, 4) c += s[i + j][k + l] == '#';
    if (c != 4) continue;
    c = 0;
    FOR(j, 6) FOR(l, 6) c += s[i + j - 1][k + l - 1] == '#';
    if (c == 24) se.eb(i, k);
  }
  int rs = si(se), ls = 0;
  for (var [x, y] : se) {
    if (se.contains({x + 7, y})) ++ls, rs -= 2;
    if (se.contains({x, y + 7})) ++ls, rs -= 2;
  }
  print(ls, rs);
}

int main() { Yorisou(); }
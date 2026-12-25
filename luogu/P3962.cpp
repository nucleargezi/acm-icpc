#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<int> s(N + 1), c(s);
  FOR(i, N) {
    INT(x);
    s[i + 1] = (s[i] + x) % 9;
    c[i + 1] = c[i] + !!x;
  }
  vc<array<int, 9>> pr(N + 1), nx(pr);
  array<int, 9> f;
  f.fill(-1);
  FOR(i, N + 1) f[s[i]] = c[i], pr[i] = f;
  f.fill(N + 1);
  FOR_R(i, N + 1) f[s[i]] = c[i], nx[i] = f;

  INT(Q);
  FOR(Q) {
    INT(l, r);
    --l;
    bool ok[10]{c[r] - c[l] < r - l};
    FOR(x, 9) FOR(y, 9) if (nx[l][x] < pr[r][y]) ok[(y - x + 8) % 9 + 1] = 1;
    array<int, 5> rs;
    rs.fill(-1);
    int k = 0;
    FOR_R(i, 10) if (ok[i] and k < 5) rs[k++] = i;
    print(rs);
  }
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint_t.hpp"
#include "YRS/ds/basic/retsu.hpp"

using T = M99;
using P = pair<int, T>;

void upd(P &a, const P &b) {
  if (a.fi > b.fi) a = b;
  else if (a.fi == b.fi) a.se += b.se;
}

void Yorisou() {
  STR(s, t);
  for (char &c : s) c -= 'a';
  for (char &c : t) c -= 'a';
  int N = si(s), M = si(t);
  retsu<pair<int, T>> f(N + 1, M + 1, {inf<int>, 0});
  f[0][0] = {0, 1};
  FOR(i, N + 1) FOR(k, M + 1) if (f[i][k].fi != inf<int>) {
    if (i < N) upd(f[i + 1][k], {f[i][k].fi + 1, f[i][k].se});
    if (k < M) upd(f[i][k + 1], {f[i][k].fi + 1, f[i][k].se});
    if (i < N and k < M) {
      if (s[i] == t[k]) upd(f[i + 1][k + 1], f[i][k]);
      else upd(f[i + 1][k + 1], {f[i][k].fi + 1, f[i][k].se});
    }
  }
  Z [d, rs] = f[N][M];
  FOR(i, d) rs *= i + 1;
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
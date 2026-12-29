#include "YRS/all.hpp"

void Yorisou() {
  INT(N, i);
  --i;
  vc<PLL> s(N), t(N);
  FOR(i, N) IN(s[i], t[i]);
  ll x = 0, y = 0;
  FOR(i, N) x += t[i].fi - s[i].fi, y += t[i].se - s[i].se;
  x >>= 1, y >>= 1;
  x += s[i].fi, y += s[i].se;
  FOR(i, N) if (t[i] == PLL{x, y}) return print(i + 1);
}

int main() { Yorisou(); }
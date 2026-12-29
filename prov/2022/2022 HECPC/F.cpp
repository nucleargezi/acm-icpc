#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  LL(M);
  VEC(ll, a, N);
  ll s = 0;
  for (ll e : a) s += e / 2;
  if (s < M) return print(-1);
  s = 0;
  int x = 0, y = 0;
  for (ll e : a) {
    if (e & 1) ++y, s += e / 2;
    else ++x, s += e / 2 - 1;
  }
  chmin(s, M - 1);
  x -= M - 1 - s;
  print(M + M + x + y - 1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
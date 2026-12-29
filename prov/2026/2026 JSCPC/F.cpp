#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<int> c(N);
  for (int x : a) if (x < N) ++c[x];
  ll mx = QMAX(a) + 1, s = N;
  chmin(N, mx);
  FOR(i, N) chmin(s, c[i] * mx + i);
  print(s + 1);
}

int main() { Yorisou(); }
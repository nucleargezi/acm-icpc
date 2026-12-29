#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  if (N == 1) return YES();
  sort(a);
  int g = 0;
  FOR(i, N) g = gcd(g, a[i]);
  YES((a[N - 1] / g - N) % 3 == 0);
}

int main() { Yorisou(); }
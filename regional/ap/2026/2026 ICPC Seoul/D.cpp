#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/seq/inversion.hpp"

void Yorisou() {
  INT(N, a, b);
  VEC(int, f, N);
  VEC(int, g, N);
  for (int &x : f) --x;
  for (int &x : g) --x;
  ll s = inversion_between(f, g), t = ll(N - 1) * N / 2;
  print((t - s) * min(0, a + b) + s * min(a, b));
}

int main() { Yorisou(); }
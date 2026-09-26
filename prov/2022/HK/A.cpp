#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  int s = 0, i = 0;
  for (; i < N; s += a[i], ++i) if (s + a[i] <= 0) break;
  YES(i >= N - 1);
}

int main() { Yorisou(); }
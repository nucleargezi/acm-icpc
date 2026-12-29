#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  VEC(int, b, N);
  int l = a[0], r = a[N - 1];
  FOR(i, N) if (max(a[i] - l, r - a[i]) * 2 > b[i]) return No();
  Yes();
}

int main() { Yorisou(); }
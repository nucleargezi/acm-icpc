#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/seq/inversion.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  FOR(i, N) a[i] += i;
  print(inversion(a) & 1 ? "Shion" : "Kanon");
}

int main() { Yorisou(); }
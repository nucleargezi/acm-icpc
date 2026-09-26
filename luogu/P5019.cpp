#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  ll s = 0;
  for (int pr = 0; int x : a) s += max(x - pr, 0), pr = x;
  print(s);
}

int main() { Yorisou(); }
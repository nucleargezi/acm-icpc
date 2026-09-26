#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/factors.hpp"

void Yorisou() {
  LL(r);
  ll s = 4;
  for (var [e, c] : factor(r)) if (e % 4 == 1) s *= 2 * c + 1;
  print(s);
}

int main() { Yorisou(); }
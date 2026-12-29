#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  LL(a, b);
  ll s = 0;
  FOR(N) {
    LL(p, q);
    if (b * (p - q) >= a * p) s += q;
  }
  print(s);
}

int main() { Yorisou(); }
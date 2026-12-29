#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(l, r);
  for (ll i = l + 1; i < r; ++i) {
    if (gcd(l, i) == 1 and gcd(i, r) == 1) {
      return print(i);
    }
  }
  print(-1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
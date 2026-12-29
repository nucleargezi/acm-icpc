#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

constexpr int P = T::get_mod();

void Yorisou() {
  INT(N);
  int c = 0;
  ll s = -1;
  FOR(N) {
    LL(a, b);
    c ^= (a + b) & 1;
    s += a * b;
    s %= (P - 1);
  }
  print(c ? 0 : T(2).pow(s));
}

int main() { Yorisou(); }
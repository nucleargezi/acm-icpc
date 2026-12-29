#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  INT(Q);
  FOR(Q) {
    LL(a, b);
    print(T(3).pow(a + b) * T(2).pow(a * b));
  }
}

int main() { Yorisou(); }
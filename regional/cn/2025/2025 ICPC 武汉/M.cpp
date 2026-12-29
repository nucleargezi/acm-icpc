#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  FOR(i, N) {
    vc<int> b(a);
    b[i] = (b[i] + 1) % 998244353;
    print(b);
  }
}

int main() { Yorisou(); }
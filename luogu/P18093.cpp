#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, K);
  vc<int> c(K);
  FOR(i, N) {
    INT(x);
    --x;
    if (x < K) ++c[(x - i % K + K) % K];
  }
  print(N - QMAX(c));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
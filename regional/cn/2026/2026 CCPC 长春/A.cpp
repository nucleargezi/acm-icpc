#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  vc<ll> f(M + 1), c(M + 1);
  FOR(i, N) FOR(k, 1, M + 1) {
    INT(x);
    c[k] += x;
    chmax(f[k], c[k] - c[k - 1]);
  }
  print(SUM<ll>(f));
}

int main() { Yorisou(); }
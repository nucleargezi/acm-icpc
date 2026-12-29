// https://qoj.ac/contest/4844/problem/27789
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/nt/bigint/big.hpp"

void Yorisou() {
  using ll = bigint;
  int N = 5'001;
  vc<string> f(N);
  ll s = 1;
  FOR(i, N) {
    if (i) s = s * (4 * i - 2) / (i + 1);
    f[i] = s.to_string();
  }

  INT(Q);
  FOR(Q) {
    INT(i);
    print(f[i]);
  }
}

int main() { Yorisou(); }
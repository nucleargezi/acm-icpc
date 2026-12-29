// https://qoj.ac/contest/4845/problem/27796
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/divisors.hpp"

void Yorisou() {
  INT(Q);
  FOR(i, Q) {
    LL(N);
    N <<= 1;
    int s = 0;
    for (ll x : divisor(N)) if (x > 1) {
      ll dd = N / x + 1 - x;
      if (not(dd & 1) and dd > 1) ++s;
    }
    print(format("case {}: {}", i + 1, s));
  }
}

int main() { Yorisou(); }
// https://qoj.ac/contest/4842/problem/27768
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"

void Yorisou() {
  INT(N, S);
  retsu<int> a(N + 1, N + 1);
  FOR(i, N) FOR(k, N) IN(a[i + 1][k + 1]);
  a.pres();
  int s = 0;
  FOR(i, N) FOR(k, N) {
    int q = N - max(i, k);
    s += q - bina([&](int d) { return a.prod(i, i + d, k, k + d) < S; }, 0, q + 1);
  }
  print(s);
}

int main() { Yorisou(); }
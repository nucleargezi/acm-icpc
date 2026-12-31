// https://qoj.ac/contest/2554/problem/14445
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;

void Yorisou() {
  INT(N);
  VEC(ll, a, N);
  VEC(ll, b, N);
  sort(b, greater());
  re s = 0, sm = 0;
  FOR(i, N) {
    sm += b[i];
    chmax(s, (sm + a[i]) / (i + 1));
  }
  print(s);
}

int main() { Yorisou(); }
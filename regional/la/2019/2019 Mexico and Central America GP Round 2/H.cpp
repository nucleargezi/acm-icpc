// https://qoj.ac/contest/4846/problem/27807
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  sort(a);
  ll sm = 0;
  for (int x : a) {
    if (sm + 1 < x) return print(sm + 1);
    sm += x;
  }
  print(SUM<ll>(a) + 1);
}

int main() { Yorisou(); }
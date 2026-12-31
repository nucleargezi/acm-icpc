// https://qoj.ac/contest/2554/problem/14439
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, K);
  VEC(int, a, N);
  unique(a);
  int s = si(a);
  print(min(s, K));
}

int main() { Yorisou(); }
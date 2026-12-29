// https://qoj.ac/contest/4845/problem/27797
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, T);
  VEC(int, a, N);
  sort(a, greater());
  int s = 0, t = 0, S = T;
  for (int x : a) {
    if (S - x > 0) S -= x, ++s;
    else continue;
  }
  reverse(a);
  S = T;
  for (int x : a) {
    if (S - x > 0) S -= x, ++t;
    else continue;
  }
  print(s, t);
}

int main() { Yorisou(); }
// https://qoj.ac/contest/2554/problem/14448
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  sort(a);
  int x = a[0] / 3, y = a[N - 1] / 3;
  print(x, a[N - 2] - y - y, y);
}

int main() { Yorisou(); }
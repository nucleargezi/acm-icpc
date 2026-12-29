// https://qoj.ac/contest/4852/problem/27876
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  a.insert(bg(a), 1);
  a.ep(1);
  ll s = 0;
  FOR(i, N + 1) s += abs(a[i] - a[i + 1]);
  print(s);
}

int main() { Yorisou(); }
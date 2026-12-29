// https://qoj.ac/contest/4847/problem/27816
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(string, s, N);
  unique(s);
  int rs = 1;
  FOR(i, si(s) - 1) rs += not s[i + 1].starts_with(s[i]);
  print(rs);
}

int main() { Yorisou(); }
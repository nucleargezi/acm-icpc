// https://qoj.ac/contest/4845/problem/27794
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  ll rs = 0, c = 0;
  for (char x : s) if (x == '1') rs += ++c;
  print(rs);
}

int main() { Yorisou(); }
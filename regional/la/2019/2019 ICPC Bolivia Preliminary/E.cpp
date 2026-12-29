// https://qoj.ac/contest/4848/problem/27828
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, o);
  print(o ^ 1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
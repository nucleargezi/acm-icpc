// https://qoj.ac/contest/2554/problem/14446
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  int c[11], t = 0;
  fill(c, c + 11, 10);
  FOR(100) {
    INT(x);
    x %= 10;
    if (--c[x] == 0 and ++t == 10) return print(x ? x : 10);
  }
}

int main() { Yorisou(); }
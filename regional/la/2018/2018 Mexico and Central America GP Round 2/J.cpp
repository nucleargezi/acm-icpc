// https://qoj.ac/contest/4843/problem/27778
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(Q);
  FOR(Q) {
    INT(l, r);
    int sz = r - l + 1, a = sz / 2, b = sz / 2;
    (l & 1 ? b : a) += sz & 1;
    print(a, b);
  }
}

int main() { Yorisou(); }
// https://qoj.ac/contest/4846/problem/27806
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  INT(Q);
  FOR(Q) {
    INT(i);
    --i;
    print(ceil(a[i], 5));
  }
}

int main() { Yorisou(); }
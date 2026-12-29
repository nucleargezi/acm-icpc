// https://qoj.ac/contest/4843/problem/27771
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, K);
  VEC(int, a, N);
  print(bina([&](int d) {
    if (d == 0) return 1;
    int s = 0;
    for (int x : a) if ((s += x / d) >= K) return 1;
    return 0;
  }, 0, QMAX(a) + 1));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
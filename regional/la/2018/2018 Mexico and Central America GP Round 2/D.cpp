// https://qoj.ac/contest/4843/problem/27772
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  int s = 0;
  FOR(i, 1, N + 1) {
    s = (s * 10 + 1) % N;
    if (not s) return print(i);
  }
  print(-1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
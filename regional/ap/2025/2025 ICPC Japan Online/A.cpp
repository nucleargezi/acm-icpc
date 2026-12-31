// https://qoj.ac/contest/4549/problem/25761
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  for (int N; IN(N), N;) {
    int s = 0;
    FOR(i, 1, N + 1) FOR(k, 1, N + 1) s += i * k;
    print(s);
  }
}

int main() { Yorisou(); }
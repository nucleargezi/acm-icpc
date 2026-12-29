#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  int N, M;
  Z f = [&]() {
    if (M == N) {
      YES();
      FOR(i, N) print(i + 1, (i + 1) % N + 1);
    } else if (M == N * (N - 1) / 2) {
      YES();
      FOR(i, N) FOR(k, i + 1, N) print(i + 1, k + 1);
    } else if (N % 2 == 0 and M == N * N / 4) {
      YES();
      FOR(i, N / 2) FOR(k, N / 2) print(i * 2 + 1, k * 2 + 1 + 1);
    } else NO();
  };
  while (IN(N, M), N != -1) f();
}

int main() { Yorisou(); }
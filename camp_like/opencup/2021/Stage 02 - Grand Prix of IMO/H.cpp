#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  if (N == 1) return print(2, 1), print(1, 2);
  if (N == 2) return print(4, 4), print(1, 2), print(1, 3), print(2, 3), print(3, 4);
  if (N <= 20) {
    print(N, N);
    FOR(i, N) print(i + 1, (i + 1) % N + 1);
    return;
  }
  FOR(i, 3, 21) FOR(k, 2, 21 - i) {
    if (i * (i - 1) / 2 - 1 + k - 1 + (i - 1) * 2 == N) {
      print(i + k, i * (i - 1) / 2 + k + 1);
      FOR(a, 1, i + 1) FOR(b, a + 1, i + 1) print(a, b);
      FOR(j, 1, k) print(i + j, i + j + 1);
      print(1, i + 1);
      print(2, i + k);
      return;
    }
  }
}

int main() { Yorisou(); }
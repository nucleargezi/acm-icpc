#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  sort(a);
  int s = 0, mx = 0;
  for (int i = 0, k; i < N; i = k) {
    k = i + 1;
    while (k < N and a[k] == a[i]) ++k;
    if ((k - i) & 1) {
      if (k == N) mx = 0;
      else {
        int d = a[k] - a[i];
        s += d, mx = max(mx, d);
      }
    }
  }
  print(s - mx);
}

int main() { Yorisou(); }
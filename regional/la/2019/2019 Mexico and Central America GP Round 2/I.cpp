// https://qoj.ac/contest/4846/problem/27808
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M, T, t, r);
  int n = bina([&](int n) -> bool {
    int c = 0, tr = 0;
    FOR(N) {
      if (c + t <= T) c += t, ++tr;
      else c = max(0, c - r), --n;
      if (tr == M) break;
    }
    return n >= 0;
  }, N, -1);
  int i = 0, c = 0, tr = 0;
  for (; i < N; ++i) {
    if (c + t <= T) c += t, ++tr;
    else c = max(0, c - r), --n;
    if (tr == M) break;
  }
  if (tr != M or n < 0) print(-1);
  else print(i + 1);
}

int main() { Yorisou(); }
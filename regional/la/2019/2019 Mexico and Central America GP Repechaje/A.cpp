// https://qoj.ac/contest/4847/problem/27812
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  a.insert(bg(a), 0);
  const int S = sqrtl(N);
  FOR(Q) {
    INT(K);
    if (not fd(a, K)) {
      print(-1);
    } else {
      int i = 0, s = 0;
      while (i < N and a[i] < K) i += S, ++s;
      if (not(i <= N and a[i] == K)) {
        i -= S;
        ++s;
        while (a[i] != K) ++i, ++s;
      }
      print(s);
    }
  }
}

int main() { Yorisou(); }
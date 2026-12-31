#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(K, M, N, D);
  VEC(int, p, M);
  VEC(int, a, N);
  for (int &x : p) --x;
  for (int &x : a) --x;

  vc<int> L(M), R(M);
  for (int i = 0, k = 0; i < M; ++i) {
    while (k < N and p[i] != a[k]) ++k;
    if (k >= N) return NO();
    L[i] = k;
    k += D;
  }
  for (int i = M - 1, k = N - 1; i >= 0; --i) {
    while (k >= 0 and p[i] != a[k]) --k;
    R[i] = k;
    k -= D;
  }

  vc<int> mx(K, -1);
  for (int i = 0, k = 0; i < N; ++i) {
    while (k < M and L[k] <= i) mx[p[k]] = R[k], ++k;
    if (i > mx[a[i]]) return NO();
  }
  YES();
}

int main() { Yorisou(); }
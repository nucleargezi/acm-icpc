#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, _);
  VEC(int, a, N);
  STR(s);
  vc<int> L(N), R(N);
  FOR(i, N) L[i] = i ? i - 1 : N - 1;
  FOR(i, N) R[i] = i + 1 < N ? i + 1 : 0;
  for (int i = 0, d = 0, k = 0, ad = 0; char op : s) {
    --a[i];
    if (op == 'C') ;
    else if (op == 'S') k = 1;
    else if (op == 'D') ad += 2, k = 1;
    else if (op == 'R') d ^= 1;
    if (a[i] == 0) L[R[i]] = L[i], R[L[i]] = R[i];
    i = d ? L[i] : R[i];
    a[i] += ad, ad = 0;
    if (k) k = 0, i = d ? L[i] : R[i];
  }
  for (int x : a) print(x);
}

int main() { Yorisou(); }
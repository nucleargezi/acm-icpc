#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  for (int &x : a) --x;
  vc<int> l(N, -1), r(N), s;
  FOR(i, N) r[a[i]] = i;

  int A = N, B = N;
  FOR(i, N) {
    int x = a[i];
    while (si(s) and r[a[s.back()]] <= i) pop(s);
    if (~l[x] and si(s) and s.back() > l[x]) chmin(A, x);
    l[x] = i, s.ep(i);
  }
  if (A >= N) return print(-1);
  int p = -1;
  FOR(i, N) if (a[i] == A) {
    if (~p) FOR(k, p + 1, i) if (r[a[k]] > i) chmin(B, a[k]);
    p = i;
  }
  print(A + 1, B + 1);
}

int main() { Yorisou(); }
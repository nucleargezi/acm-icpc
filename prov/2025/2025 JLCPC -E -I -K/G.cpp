#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

constexpr int f[3][3]{{0, 1, -1}, {-1, 0, 1}, {1, -1, 0}};

void Yorisou() {
  INT(N);
  vc<PII> A(3), B(3);
  FOR(i, 3) A[i].fi = i, IN(A[i].se);
  FOR(i, 3) B[i].fi = i, IN(B[i].se);
  int l = inf<int>, r = -l;
  do {
    do {
      int i = 0, k = 0, s = 0;
      Z a = A, b = B;
      while (i < 3 and k < 3) {
        Z &[x, c] = a[i];
        Z &[y, d] = b[k];
        int e = min(c, d);
        s += e * f[x][y];
        c -= e, d -= e;
        if (not c) ++i;
        if (not d) ++k;
      }
      chmin(l, s), chmax(r, s);
    } while (next_permutation(all(B)));
  } while (next_permutation(all(A)));
  print(r, l);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
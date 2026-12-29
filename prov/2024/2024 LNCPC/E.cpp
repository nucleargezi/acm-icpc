#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/basic/retsu.hpp"

void Yorisou() {
  INT(N, M);
  if (N * M & 3) return NO();
  retsu<int> a(N, M);
  int t = 0;
  if (not(N & 3)) {
    FOR(k, M) FOR(i, 0, N, 4) {
      ++t;
      FOR(j, 4) a[i + j][k] = t;
    }
  } else if (not(M & 3)) {
    FOR(i, N) FOR(k, 0, M, 4) {
      ++t;
      FOR(j, 4) a[i][k + j] = t;
    }
  } else {
    if (N == 2 and M == 2) return NO();
    bool f = N != 2;
    if (f) swap(N, M), a = {N, M};
    FOR(i, 0, N, 2) {
      ++t;
      a[i][0] = a[i][1] = a[i][2] = a[i + 1][0] = t;
      ++t;
      a[i][3] = a[i][4] = a[i][5] = a[i + 1][5] = t;
      ++t;
      FOR(k, 4) a[i + 1][1 + k] = t;
      FOR(j, 2) FOR(k, 6, M, 4) {
        ++t;
        FOR(l, 4) a[i + j][k + l] = t;
      }
    }
    if (f) swap(N, M), a = a.rol90();
  }
  YES();
  print(a);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
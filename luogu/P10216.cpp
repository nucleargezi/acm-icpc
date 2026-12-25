#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/line/pfaffian.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  INT(N);
  vc<vc<M11>> a(N, vc<T>(N));
  FOR(i, N) FOR(j, i + 1, N) {
    IN(a[i][j]);
    a[j][i] = -a[i][j];
  }
  print(pfaffian(move(a)));
}

int main() { Yorisou(); }
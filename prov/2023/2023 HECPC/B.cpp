#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/nt/gray_code.hpp"
#include "YRS/ds/basic/retsu.hpp"

void Yorisou() {
  INT(N);
  Z s = gray_code(N);
  retsu<int> a(1 << N, 1 << N);
  FOR(i, 1 << N) FOR(k, 1 << N) a[i][k] = s[i] << N | s[k];
  print(a);
}

int main() { Yorisou(); }
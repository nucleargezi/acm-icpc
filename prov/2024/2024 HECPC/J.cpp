#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  INT(N);
  VEC(int, a, 10);
  if (N == 1 and a[0]) return print(0);
  T s;
  FOR(i, 1, 10) if (a[i]) {
    --a[i];
    s = i;
    --N;
    break;
  }
  FOR(i, 10) if (a[i] and N) {
    int d = min(a[i], N);
    N -= d;
    T b = i, c = 10;
    FOR(k, 30) {
      if (d >> k & 1) s = s * c + b;
      b = b * c + b, c *= c;
    }
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
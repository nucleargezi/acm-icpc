#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, K);
  VEC(int, a, N);
  VEC(PII, b, K);
  sort(a);
  sort(b);
  int p = 0, k = 0, j = 0, rs = 0;
  FOR(i, N) {
    while (j < K and b[j].fi <= a[i]) {
      if (not b[j].se) p = b[j].fi + 1;
      ++j;
    }
    while (k < K and b[k].fi < p) ++k;
    rs ^= (a[i] - p) & 1;
    if (k < K and b[k].fi == p and not --b[k].se) ++p;
  }
  print(rs ? "Pico" : "FuuFuu");
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
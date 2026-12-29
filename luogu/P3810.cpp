#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/wave/sswave_3d.hpp"

void Yorisou() {
  INT(N, K);
  vc<int> a(N), b(N), c(N);
  FOR(i, N) IN(a[i], b[i], c[i]);
  Z I = argsort(a);
  a = rearrange(a, I);
  b = rearrange(b, I);
  c = rearrange(c, I);
  sswave_3d<int> wm(b, c);
  vc<int> rs(N);
  int k = 0;
  FOR(i, N) {
    while (k < N and a[k] <= a[i]) ++k;
    int x = b[i], y = c[i];
    ++rs[wm.count(0, k, 0, x + 1, 0, y + 1) - 1];
  }
  for (int x : rs) print(x);
}

int main() { Yorisou(); }
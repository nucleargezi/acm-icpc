#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  int B = QMAX(a) + topbit(N) + 1, K = 0, n = 0;
  vc<int> f(N + 1, -1);
  FOR(x, 1, B) {
    int sz = N + 1;
    FOR(i, N) {
      if (a[i] == x) f[i] = i + 1;
      else if (f[i] != -1) f[i] = f[f[i]];
      if (f[i] != -1) chmin(sz, f[i] - i);
    }
    if (sz <= N) K = x, n = sz;
  }
  print(K, n - 1);
}

int main() { Yorisou(); }
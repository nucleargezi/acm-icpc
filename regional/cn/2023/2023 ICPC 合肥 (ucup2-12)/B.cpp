#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  int n = 1;
  vc<T> f{1};
  FOR(N) {
    INT(x);
    if (not x) continue;
    vc<T> g(n + x + 1);
    FOR_R(k, 1, x + 1) {
      FOR(i, n + 1) g[i + k] += f[i];
      FOR_R(i, 1, n) f[i] += f[i + 1];
      f[0] = 0;
    }
    FOR(i, n + 1) g[i] += f[i];
    f.swap(g), n += x;
  }
  print(SUM<T>(f));
}

int main() { Yorisou(); }
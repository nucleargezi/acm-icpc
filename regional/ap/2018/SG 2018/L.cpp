#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

constexpr int lm = 2'000'001;

void Yorisou() {
  vc<int> f(lm), g(lm);
  FOR(i, 2, lm) if (not f[i]) FOR(k, i, lm, i) ++f[k];
  FOR(i, 1, lm) FOR(k, i, lm, i) ++g[k];
  INT(Q);
  FOR(Q) {
    INT(x);
    print(g[x] - f[x]);
  }
}

int main() { Yorisou(); }
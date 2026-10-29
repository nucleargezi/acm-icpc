#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/coef_of_rationals.hpp"

using T = M99;

void Yorisou() {
  INT(K, N);
  fps f(N), g(N);
  FOR(i, N) {
    INT(x);
    g[i] = x;
  }
  FOR(i, N) {
    INT(x);
    f[i] = x;
  }
  FOR(i, N) g[i] = -g[i];
  g.insert(bg(g), 1);
  f = f * g;
  sh(f, N);
  print(coef_of_rationals(f, g, K));
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/log.hpp"

using T = M99;

void Yorisou() {
  INT(N, M);
  fps f(N + 1);
  f[0] = 1;
  T MM = fac(M), in = MM.inv(), s = in;
  FOR(i, 1, N + 1) f[i] = fac(i * M) * s * ifac(i), s *= in;
  T sm = 0;
  Z g = log(f);
  FOR(i, N + 1) sm += f[i] * g[N - i];
  print(sm / f[N]);
}

int main() { Yorisou(); }
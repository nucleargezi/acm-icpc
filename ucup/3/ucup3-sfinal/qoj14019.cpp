#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/sps/bit.hpp"
#include "YRS/fps/pow.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  fps c(1 << 22);
  for (int x : a) c[x] += 1;
  hadamard(c);
  fps f(N + 1);
  FOR(i, 0, N + 1, 2) f[i] = ifac(i);
  f = pow(f, N);
  int l = bina([&](int d) -> bool {
    d <<= 1;
    if (d == 26 or d > N) return 1;
    T rs = 0;
    FOR(i, 1 << 22) rs += c[i].pow(d);
    return rs / (1 << 22) != f[d] * fac(d);
  }, 13, 0);
  l <<= 1;
  if (l >= 26 or l > N) No();
  else Yes(), print(l);
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/binom.hpp"
#include "YRS/sps/bit.hpp"

using T = M99;
binom<T> C;

void Yorisou() {
  INT(N, K, M);
  constexpr int sz = 1 << 20;
  vc<int> a(sz);
  FOR(N) {
    INT(x);
    ++a[x];
  }
  hadamard(a);

  vc<T> f(N + 1), b(sz);
  T s = N - 2 * K;
  f[0] = C(N, K);
  f[1] = f[0] * s * C.inv(N);
  FOR(i, 1, N) f[i + 1] = (s * f[i] - f[i - 1] * i) * C.inv(N - i);
  T in = T(sz).inv();
  FOR(i, sz) b[i] = f[(N - a[i]) / 2] * in;
  hadamard(b);
  b.resize(M);
  print(b);
}

int main() { Yorisou(); }
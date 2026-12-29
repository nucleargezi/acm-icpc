#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint_t.hpp"

using T = M99;

void Yorisou() {
  INT(N, M);
  VEC(int, a, N);
  VEC(int, b, M);
  T s = 0;
  vc<T> f(M, 1);
  FOR_R(i, M - 1) f[i] = f[i + 1] * 2;
  Z c = pre_sum(f);
  f.assign(N, 1);
  FOR_R(i, N - 1) f[i] = f[i + 1] * 2;
  FOR(i, N) {
    int t = a[i] + i * 20;
    int r = bina([&](int i) -> bool {
      if (i == M) return 1;
      return 20 * i + b[i] >= t;
    }, M, -1);
    s += (c[M] - c[r] + 1) * f[i];
  }
  print(s);
}

int main() { Yorisou(); }
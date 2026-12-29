#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  ++M;
  VEC(int, a, N);
  ll s = 0;
  vc<int> c(M);
  FOR(i, 2, M) FOR(x, i, M, i) ++c[x];
  c[0] = M - 2;
  FOR(i, N) {
    int g = 0;
    for (int l = i, r = i; l >= 0 and r < N; --l, ++r) {
      g = gcd(g, abs(a[r] - a[l]));
      if (l != r) s += c[g];
    }
  }
  FOR(i, N - 1) {
    int g = 0;
    for (int l = i, r = i + 1; l >= 0 and r < N; --l, ++r) {
      g = gcd(g, abs(a[r] - a[l]));
      s += c[g];
    }
  }
  print(s);
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint_t.hpp"
#include "YRS/mod/powtable.hpp"

using T = M11;

vc<T> sq(const vc<T> &a) {
  int N = si(a);
  vc<T> c(2 * N - 1);
  FOR(i, N) FOR(k, N) c[i + k] += a[i] * a[k];
  return c;
}

void Yorisou() {
  INT(N, R, C, K);
  int sz = max(R, C);
  vc<T> a = pow_table_2<T>(N, sz + 1);
  a.erase(bg(a));
  FOR_R(i, 1, sz) a[i] -= a[i - 1];
  a = sq(a);
  Z s = pre_sum(a);

  T rs = 0;
  FOR(i, 1, R + 1) {
    int k = (K + i - 1) / i;
    if (k <= C) rs += a[R - i] * s[C - k + 1];
  }
  print(rs);
}

int main() { Yorisou(); }
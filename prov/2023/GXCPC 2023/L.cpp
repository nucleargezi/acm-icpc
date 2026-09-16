#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint_t.hpp"
#include "YRS/fps/f/stirling_2.hpp"

using T = M11;

void Yorisou() {
  INT(N, M);
  VEC(int, a, N);
  VEC(int, b, M);
  int mx = 0;
  for (int i : b) {
    --i;
    chmax(mx, a[i] + 1);
    a[i] = 0;
  }
  vc<int> c;
  for (int x : a) if (x > mx) c.ep(x);
  sort(c, greater());
  int n = si(c);
  c.ep(mx);

  Z s = stiling_2_mat<T>(n, n);
  T rs = c[0], d = 1;
  FOR(i, n) {
    T x = c[i], y = c[i + 1], p = 0, q = 0;
    FOR_R(k, 1, i + 2) {
      T v = s[i + 1][k] * invs(k + 1);
      p = (p + v) * (x - k);
      q = (q + v) * (y - k);
    }
    rs = rs * x - p * x + q * y;
    d *= x;
  }
  print(rs / d);
}

int main() { Yorisou(); }
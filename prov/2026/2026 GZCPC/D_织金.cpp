#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

vc<int> gen(int N, int M) {
  VEC(int, a, N);
  VEC(int, b, N);
  vc<int> c(N);
  FOR(i, N) {
    int l = a[i], r = b[i];
    if ((l != r and l == 0) or l > r) return {};
    while (l < r) l = min(l << 1, M), ++c[i];
    if (l > r) return {};
  }
  FOR(i, N) if (b[i] == M or b[i] == 0) c[i] = -c[i] - 1;
  return c;
}

void Yorisou() {
  INT(N, M);
  Z a = gen(N, M);
  if (a.empty()) return print(-1);
  ll s = 0, h = 0;
  FOR(i, N) {
    int d = a[i] < 0 ? -(a[i] + 1) : a[i];
    if (d > h) s += d - h, h = d;
    if (a[i] >= 0) h = a[i];
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
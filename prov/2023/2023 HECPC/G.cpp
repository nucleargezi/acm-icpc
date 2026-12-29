#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  int s = 0;
  for (int x : a) s ^= x;
  ll rs = 0;
  while (s) {
    int K = 1 << topbit(s), p = 0, d = inf<int>;
    FOR(i, N) {
      int r = a[i] & (K - 1), t = a[i] & K ? -r - 1 : K - r;
      if (abs(t) < abs(d)) d = t, p = i;
    }
    s ^= a[p] ^ a[p] + d, a[p] += d, rs += abs(d);
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
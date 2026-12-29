#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, d);
  VEC(int, a, N);
  ll rs = 0;
  Z f = [&](int l, int r) {
    int pr = clamp(a[0], l, r);
    ll s = 0;
    FOR(i, 1, N) {
      int x = a[i];
      x = clamp(x, l, r);
      s += abs(x - pr);
      pr = x;
    }
    chmax(rs, s);
  };
  for (int x : a) f(x, x + d), f(x - d, x);
  print(rs);
}

int main() { Yorisou(); }
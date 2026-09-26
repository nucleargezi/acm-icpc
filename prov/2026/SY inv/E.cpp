#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  sort(a);
  setp(1);
  ll s = inf<ll>;
  FOR(i, N + 1) {
    int l = i, r = N - i;
    ll c = 0;
    for (ll x : a) {
      if (l and 2 * l + N - i >= 2 * r) c += x * (2 * l-- + N - i);
      else c += 2 * x * r--;
    }
    chmin(s, c);
  }
  print(s / 2.l);
}

int main() { Yorisou(); }
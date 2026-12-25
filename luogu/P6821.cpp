#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/aliens.hpp"

void Yorisou() {
  INT(N, M);
  VEC(int, a, N);
  ll s = 0;
  for (int x : a) s += max(0, x);
  Z dp = [&](ll p) -> ll {
    ll s = 0, t = p;
    for (int x : a) {
      t = max(t, s + p) + x;
      chmax(s, t);
    }
    return s;
  };
  print(aliens_dp<ll, 0>(1, M, ceil<ll>(s, M), dp));
}

int main() { Yorisou(); }
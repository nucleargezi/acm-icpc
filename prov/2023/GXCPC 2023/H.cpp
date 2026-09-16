#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

vc<ll> div(ll x) {
  vc<ll> s;
  for (ll i = 1; i * i <= x; ++i) if (x % i == 0) {
    s.ep(i), s.ep(x / i);
  }
  unique(s);
  return s;
}

void Yorisou() {
  INT(N, K);
  ll ls = -1, g = 0;
  FOR(N) {
    LL(l, r);
    chmax(ls, r + 1);
    if (l > r) g = gcd(g, l - r);
  }
  if (g == 0) print(max(0ll, K - ls + 1));
  else {
    int s = 0;
    for (ll x : div(g)) s += x >= ls and x <= K;
    print(s);
  }
}

int main() { Yorisou(); }
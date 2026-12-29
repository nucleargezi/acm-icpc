// https://qoj.ac/contest/1540/problem/8336
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/divisors.hpp"
#include "YRS/pr/floor_root.hpp"

void Yorisou() {
  LL(N, K);
  Z fac = factor(N);
  ll rs = 0;
  ll D = floor_root(N + 1, K) - 1;
  Z pow = [&](u128 x) {
    u128 s = 1;
    for (ll k = K; k; k >>= 1, x *= x) if (k & 1) s *= x;
    return s;
  };
  Z ck = [&](ll d) {
    ll r = floor_root(N / (K * d), K - 1), L = max(1ll, r + 1 - d), R = r;
    if (L > R) return;
    Z f = [&](ll b) { return pow(b + d) - pow(b); };
    ll b = bina<0>([&](ll b) { return f(b) <= u128(N); }, L, R + 1);
    rs += f(b) == u128(N);
  };
  for (ll x : divisor(N)) if (x <= D) ck(x);
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/nt/bigint/big.hpp"

void Yorisou() {
  using ll = bigint;
  LL(N, A, B);
  ll L = (B.pow(3) - 1).root(2) + 1;
  ll R = ((B + 1).pow(3) - 1).root(2);
  chmin(R, N - 1);
  ll W = R - L;
  if (W == 0) return print(L);

  ll p = 0, c = 1, q = N, d = (N - L * 2 % N) % N;
  ll lm = N * W;
  while (d * d > lm) {
    ll k = q / d;
    q -= k * d, swap(q, d);
    p -= k * c, swap(p, c);
  }
  if (c < 0) c = -c, d = -d;

  ll e = (A - L * L) * c % N;
  if (e < 0) e += N;
  int K = ((c * W * W + d.abs() * W) / N).to_ll() + 1;
  ll u = c * 2;
  FOR(i, -K, K + 1) {
    ll D = d * d + c * (e + N * i) * 4;
    if (D < 0) continue;
    ll s = D.root(2);
    if (s * s != D) continue;
    for (ll x : {d + s, d - s}) {
      if (x % u != 0) continue;
      x = x / u + L;
      if (L <= x and x <= R and x * x % N == A) return print(x);
    }
  }
}

int main() { Yorisou(); }
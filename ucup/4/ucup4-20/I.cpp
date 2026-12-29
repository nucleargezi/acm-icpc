#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  LL(N);
  vc<ll> a(N), b(N);
  FOR(i, N) IN(a[i], b[i]);
  sort(a), sort(b);
  if (a[0] == a[N - 1] or b[0] == b[N - 1]) return YES(a == b);
  ll f = 0, g = 0;
  FOR(i, 1, N) f = gcd(f, a[i] - a[i - 1]);
  FOR(i, 1, N) g = gcd(g, b[i] - b[i - 1]);
  f <<= 1, g <<= 1;
  for (ll &x : a) x = (x % f + f) % f;
  for (ll &x : b) x = (x % g + g) % g;
  sort(a), sort(b);
  YES(f == g and a == b);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
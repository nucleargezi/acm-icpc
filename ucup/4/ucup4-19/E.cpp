#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

ll f(ll N, ll K, ll a, ll b) {
  ++a, ++b;
  a = 1 - a;
  ll d = b - a, s = 0;
  K -= d / 2;
  if (K >= 0) s = 1 + K / 2;
  return s;
} 

void Yorisou() {
  LL(N, K, a, b);
  --a, --b;
  if (N == 1) return print(K);
  if (a == b) return print(1 + (K - 1) / 2);
  --K;
  ll s = 0;
  if ((a & 1) == (b & 1)) {
    ll d = abs(a - b) / 2;
    K -= d;
    if (K >= 0) s = 1 + K / 2;
  } else {
    if (a > b) swap(a, b);
    s = f(N, K, a, b), a = N - a - 1, b = N - b - 1;
    chmax(s, f(N, K, b, a));
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
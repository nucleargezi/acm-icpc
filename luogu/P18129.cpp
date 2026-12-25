#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<ll> q;
  FOR(i, 1, 10) q.ep(i);
  for (int i = 0; si(q) < N; ++i) {
    ll n = q[i], p = n % 10;
    if (p) q.ep(n * 10 + p - 1);
    if (p + 1 < 10) q.ep(n * 10 + p + 1);
  }
  print(q[N - 1]);
}

int main() { Yorisou(); }
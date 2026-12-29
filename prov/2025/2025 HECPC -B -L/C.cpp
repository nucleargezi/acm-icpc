#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  using ll = i128;
  LL(N, M, K, x);
  ll sz = M / x;
  chmin(sz, N);
  vc<ll> b(N), c(N);
  FOR(i, N) IN(b[i], c[i]);
  if (x * N < M) return NO();
  vc<int> I(N);
  iota(all(I), 0);
  sort(I, [&](int f, int t) {
    return ((x - b[f]) * (K * x - c[f])) + b[f] * c[f] > 
           ((x - b[t]) * (K * x - c[t])) + b[t] * c[t];
  });
  vc<ll> a(N);
  FOR(i, sz) a[i] = x;
  if (sz < N) a[sz] = M % x;
  ll A = 0, B = 0;
  FOR(i, N) {
    A += a[i] * (c[I[i]] + K * a[i]);
    B += b[I[i]] * (c[I[i]] + K * a[i]);
  }
  YES(A > B);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
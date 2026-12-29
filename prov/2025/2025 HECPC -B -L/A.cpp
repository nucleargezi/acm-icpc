#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void man() { print("Mandy"); }
void brz() { print("brz"); }
void d() { print("draw"); }

void Yorisou() {
  LL(N);
  VEC(ll, a, N);
  VEC(ll, b, N);
  ll sa = SUM<ll>(a), sb = SUM<ll>(b);
  if (N == 1) return sa > sb ? man() : sa == sb ? d() : brz();
  if (N & 1) {
    ll s = 0;
    FOR(i, N >> 1) s += a[i] + b[i];
    if (s + s > sa + sb or (sa > sb and (s + a[N >> 1] + b[N >> 1]) * 2 > sa + sb)) return man();
    if (s + s == sa + sb or
        (sa >= sb and (s + a[N >> 1] + b[N >> 1]) * 2 >= sa + sb))
      return d();
    brz();
  } else {
    ll s = 0;
    FOR(i, (N - 1) >> 1) s += a[N - 1 - i] + b[N - 1 - i];
    if (s + s > sa + sb or (sb > sa and (s + a[N >> 1] + b[N >> 1]) * 2 > sa + sb)) return brz();
    if (s + s == sa + sb or
        (sb >= sa and (s + a[N >> 1] + b[N >> 1]) * 2 >= sa + sb))
      return print("draw");
    print("Mandy");
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
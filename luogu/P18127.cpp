#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/barrett.hpp"

void Yorisou() {
  INT(N, P, Q);
  const barrett M(P);
  VEC(ll, a, N);
  ll s = 0, r = 0;
  for (ll x : a) s ^= x / P, r = M(r + x);

  Z f = [&]() { print(s or r ? "FIRST" : "SECOND"); };
  f();
  FOR(Q) {
    INT(x);
    LL(c);
    --x;
    ll &w = a[x];
    s ^= w / P ^ c / P;
    r = M(r + M(c) + P - M(w));
    w = c;
    f();
  }
}

int main() { Yorisou(); }
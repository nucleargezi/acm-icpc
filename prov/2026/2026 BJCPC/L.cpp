#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  ll f = 0;
  vc<ll> a, b;
  FOR(N) {
    CH(op);
    LL(x);
    if (op == 'X') chmax(f, x);
    else if (op == '1') a.ep(x);
    else b.ep(x);
  }
  min_heap<ll> q;
  a.resize(si(a) + M, f);
  ll s = SUM<ll>(a);
  for (ll x : a) q.eb(x);
  while (si(q) > M) s -= pop(q);
  sort(b, greater());
  for (ll x : b) {
    if (si(q) >= 2) {
      ll a = pop(q), b = pop(q);
      if (x > a + b) s += x - a - b;
      else q.eb(a), q.eb(b);
    }
  }
  print(s);
}

int main() { Yorisou(); }
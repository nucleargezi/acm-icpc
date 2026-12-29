#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(K, N, M);
  VEC(int, a, N);
  VEC(int, b, M);
  sort(a);
  sort(b);
  vc<int> l, r;
  while (si(a) and a.back() > 0) l.ep(pop(a));
  while (si(b) and b.back() > 0) r.ep(pop(b));
  reverse(all(a));
  reverse(all(b));
  vc<int> L, R;
  while (si(a) and a.back() < 0) L.ep(pop(a));
  while (si(b) and b.back() < 0) R.ep(pop(b));
  ll s = 0;
  reverse(all(l));
  reverse(all(r));
  reverse(all(L));
  reverse(all(R));
  while (K and si(l) and si(r) and si(R) and si(L)) {
    ll a = l.back(), b = r.back(), c = L.back(), d = R.back();
    if (a * b > c * d) s += a * b, pop(l), pop(r);
    else s += c * d, pop(L), pop(R);
    --K;
  }
  while (K and si(l) and si(r)) {
    ll a = pop(l), b = pop(r);
    s += a * b;
    --K;
  }
  while (K and si(L) and si(R)) {
    ll a = pop(L), b = pop(R);
    s += a * b;
    --K;
  }
  if (K) {
    while (si(l)) a.ep(pop(l));
    while (si(r)) b.ep(pop(r));
    while (si(L)) a.ep(pop(L));
    while (si(R)) b.ep(pop(R));
    sort(a, [&](int a, int b) { return abs(a) < abs(b); });
    sort(b, [&](int a, int b) { return abs(a) < abs(b); });
    FOR(i, K) s += 1ll * a[i] * b[K - i - 1];
  }
  print(s);
}

int main() { Yorisou(); }
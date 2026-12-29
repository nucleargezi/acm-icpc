#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/ptable.hpp"

void Yorisou() {
  constexpr ll n = 1'000'000'000'000ll;
  vc<ll> s;
  for (ll x : ptable(1'000'000)) {
    for (ll f = x * x; f < n; f *= x) s.ep(f);
  }
  sort(s);
  INT(Q);
  FOR(Q) {
    LL(l, r);
    ++r;
    print(lb(s, r) - lb(s, l));
  }
}

int main() { Yorisou(); }
// https://qoj.ac/contest/4549/problem/25763
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  for (ll N, M; IN(N, M), N;) {
    ll s = M / 7 * 5 + min(M % 7, 5ll);
    set<ll> se;
    FOR(N) {
      LL(x);
      s -= se.eb(x).se and x <= M and x % 7 <= 5 and x % 7 >= 1;
    }
    print(s);
  }
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, K);
  ll a = 0, b = 0;
  multiset<int> se;
  VEC(PII, q, N);
  for (Z [op, x] : q) {
    if (op == 1) a += x;
    if (op == 2) b += x;
    if (op != 3) continue;
    ll c = min<ll>(a, x / K);
    a -= c, b -= x - c * K;
    if (x % K) se.eb(x % K);
    while (si(se) > a) se.extract(bg(se));
    while (b < 0 and si(se)) {
      Z it = prev(ed(se));
      b += *it, --a;
      se.extract(it);
    }
    if (b < 0) return print(-1);
  }
  print(a * K + b);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
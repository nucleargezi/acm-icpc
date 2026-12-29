#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/ptable.hpp"

const vc<int> pt = ptable(1'000'00);
vc<int> pw;

void Yorisou() {
  INT(k);
  Z ck = [&](ll x, ll c, bool tw = 0) -> bool {
    if (x % c) return 0;
    x /= c;
    if (x < 2 - tw) return 0;
    if (tw) {
      return popcount<ull>(x) == 1;
    }
    if (binary_search(all(pw), x)) return 1;
    if (binary_search(all(pt), x)) return 1;
    for (ll e : pt) {
      if (e * e > x) break;
      if (x % e) continue;

      while (x % e == 0) x /= e;
      return x == 1;
    }
    return 1;
  };
  vc<int> se;
  for (ll c = 1; c * c <= k; ++c) if (k % c == 0) {
    if (ck(k / c + 2, c)) se.ep(k / c);
    if (ck(k / c - 2, c)) se.ep(k / c - 2);
    if (ck(k / c + 1, c, 1)) se.ep(k / c * 2);
    if (ck(k / c - 1, c, 1)) se.ep((k / c - 1) * 2);
  }
  unique(se);
  print(si(se));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
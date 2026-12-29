#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/nt/range/xor_range.hpp"

void Yorisou() {
  ULL(a, b, c, d);
  vc<pair<ull, ull>> g;
  xor_range(0ull, a, b + 1, [&](ull l, ull r) {
    int k = topbit(r - l);
    xor_range(l >> k, c >> k, (d >> k) + 1, [&](ull l, ull r) {
      g.ep(l << k, r << k);
    });
  });
  sort(g);
  vc<pair<ull, ull>> s;
  for (var [l, r] : g) {
    if (s.empty() or s.back().se < l) s.ep(l, r);
    else chmax(s.back().se, r);
  }
  ull k = 0;
  for (var [l, r] : s) k += r - l;
  k = (k - 1) >> 1;
  for (var [l, r] : s) {
    if (k < r - l) return print(l + k);
    else k -= r - l;
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
// https://qoj.ac/contest/4848/problem/27835
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/nt/radix_sort.hpp"

constexpr ull P = ((1ull << 61) - 1);

void Yorisou() {
  INT(N);
  STR(s);
  vc<ull> se;
  FOR(i, N) FOR(n, 1, 7) if (i + n <= N) {
    ull hs = 0;
    FOR(k, n) hs = (u128(hs) * 131 + s[i + k]) % P;
    se.ep(hs);
  }
  radix_sort(se);
  se.erase(unique(all(se)), ed(se));
  string rs(N + 1, '0'), ts;
  vc<ull> hs{0};
  Z ad = [&](int x) { ts += x, hs.ep((u128(hs.back()) * 131 + x) % P); };
  Z rm = [&]() { pop(hs), pop(ts); };
  Z upd = [&]() {
    if (si(ts) < si(rs)) rs = ts;
    else if (si(ts) == si(rs)) chmin(rs, ts);
  };
  Z f = [&](Z &f) {
    if (not fd(se, hs.back())) return upd();
    if (si(ts) == 6) return;
    if (si(ts) + 1 <= si(rs)) FOR(i, '0', '9' + 1) ad(i), f(f), rm();
  };
  FOR(i, '0', '9' + 1) ad(i), f(f), rm();
  print(si(rs), rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
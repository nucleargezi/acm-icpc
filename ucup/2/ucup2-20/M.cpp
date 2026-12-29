#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/split_frac.hpp"
#include "YRS/random/rng.hpp"

constexpr int S = 1'000'00;

Z lpf = lpf_table(S);

void Yorisou() {
  INT(N);
  vc<int> c(S + 1);
  unordered_map<ull, ull> bs(N << 1);
  unordered_map<ull, int> mp(N + 1);
  ull hs = 0, rs = 0;
  FOR(i, 2, S + 1) hs ^= (bs[ull(i) << 32] = rng_64());
  mp[hs] = 1;
  Z upd = [&](int a, int b) {
    int p = lpf[b];
    while (b <= S / p) a *= p, b *= p;
    hs ^= bs[ull(b) << 32 | c[b]];
    c[b] += a;
    c[b] %= b;
    Z [it, ok] = bs.try_emplace(ull(b) << 32 | c[b]);
    if (ok) it->se = rng_64();
    hs ^= it->se;
  };
  FOR(N) {
    INT(a, b);
    for (var [a, b] : split_frac(a, b, lpf).se) upd(a, b);
    rs += mp[hs]++;
  }
  print(rs);
}

int main() { Yorisou(); }
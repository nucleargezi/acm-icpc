#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  VEC(int, b, N - 1);
  FOR(i, N - 1) a[i] = a[i + 1] - a[i];
  --N;
  pop(a);
  print(bina([&](ll d) -> bool {
    array<ll, 2> f{-d, d}, ff;
    ll p = 0;
    FOR(i, N) {
      int x = a[i], y = b[i];
      p += x;
      ff = {inf<ll>, ine<ll>};
      bool o = 0;
      for (ll x : f) {
        ll l = p - d, r = p + d;
        ll g = x + y;
        chmax(g, l);
        if (g <= r) chmin(ff[0], g),chmax(ff[1], r), o = 1;
        g = x - y;
        chmin(g, r);
        if (g >= l) chmin(ff[0], l), chmax(ff[1], g), o = 1;
      }
      if (not o) return 0;
      f = ff;
    }
    return 1;
  }, 1'000'000'000,-1));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void f(PLL &f) {
  Z &[a, b] = f;
  ll g = gcd(a, b);
  a /= g, b /= g;
}

bool cmax(PLL &a, PLL b) { return a.fi * b.se < b.fi * a.se ? a = b, 1 : 0; }

bool cmin(PLL &a, PLL b) { return a.fi * b.se > b.fi * a.se ? a = b, 1 : 0; }

string tr(PLL x) { return f(x), to_string(x.fi) + "/" + to_string(x.se); }

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  sort(a);
  vc<ll> c(all(a));
  c = pre_sum(c);

  PLL mx = {0, 1}, mn = {N, 1};
  FOR(i, N - 1) {
    if (a[i] == a[i + 1]) cmin(mn, {0, 1});
    else {
      int l = bina([&](int l) -> bool {
        ll s = c[i + 1] - c[l] + a.back();
        return a[i] * ll(i + 2 - l) <= s;
      }, i, -1);
      cmin(mn, {1, i + 2 - l});
      int r = bina([&](int r) -> bool {
        ll s = c[r + 1] - c[i + 1] + a[0];
        return a[i + 1] * ll(r - i + 1) > s;
      }, i + 1, N);
      cmax(mx, {r - i, r - i + 1});
    }
  }
  print(tr(mx), tr(mn));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
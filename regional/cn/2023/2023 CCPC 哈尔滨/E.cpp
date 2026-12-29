#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  ll sb = 0;
  int n = 0;
  vc<int> a(N), b(N), c(N);
  FOR(i, N) {
    IN(a[i], b[i], c[i]);
    sb += b[i];
    n += a[i] <= b[i];
  }
  vc<pair<ll, int>> v(N);
  Z ck = [&](ll S) -> bool {
    int l = 0, r = n;
    FOR(i, N) {
      if (a[i] <= b[i]) v[l++] = {a[i] - S / c[i], i};
      else v[r++] = {S / c[i] - b[i], i};
    }
    Z it = bg(v);
    sort(it, it + n);
    sort(it + n, it + N);
    ll s = sb;
    for (var [x, i] : v) {
      if ((s + a[i]) * c[i] > S) return 0;
      s += a[i] - b[i];
    }
    return 1;
  };
  ll S = bina(ck, 1'000'000'000'000'000'000ll, 0);
  ck(S);
  vc<int> rs;
  for (var [x, i] : v) rs.ep(i + 1);
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
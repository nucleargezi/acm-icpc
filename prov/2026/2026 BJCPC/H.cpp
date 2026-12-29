#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, D);
  array<ll, 4> f{0, ine<int>, ine<int>, ine<int>}, ff;
  Z upd = [&](int i, int k, int a, int b, int c) {
    if (c < 0) return;
    ll s = f[i] + 2ll * c * D;
    if (i < k) {
      if (a < k - i) return;
      a -= k - i;
      if (k + c >= 3) s += 1ll * a * D;
    } else {
      if (b < i - k) return;
      if (i + c >= 3) s += 1ll * a * D;
      s += 2 * (i - k) * D;
    }
    chmax(ff[k], s);
  };
  FOR(N) {
    INT(a, b);
    ff.fill(ine<int>);
    FOR(i, 4) FOR(k, 4) {
      int d = min(a, b);
      FOR(x, d - 4, d + 1) upd(i, k, a - x, b - x, x);
    }
    f = ff;
    FOR(i, 4) f[i] += i;
  }
  print(QMAX(f));
}

int main() { Yorisou(); }
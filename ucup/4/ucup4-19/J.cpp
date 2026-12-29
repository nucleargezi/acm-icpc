#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(N, K);
  K <<= 1;
  vc<PLL> go;
  ll p = 0, s = 0;
  FOR(i, N) {
    LL(x);
    x <<= 1;
    s += x / K;
    x %= K;
    ll l, r;
    if (i & 1) r = p, l = r - x;
    else l = p + 1, r = l + x;
    if (i & 1) p = (l + K) % K;
    else p = (r - 1 + K) % K;
    if (l < 0) l += K, r += K;
    if (r > K) go.ep(l, K), r %= K, l = 0;
    go.ep(l, r);
  }
  go.ep(0, 1);
  vc<ll> f{0, 1, K - 1, K};
  for (var [l, r] : go) {
    f.ep(l), f.ep(r);
    if (r - 1 >= 0) f.ep(r - 1);
    if (r + 1 < K) f.ep(r + 1);
    if (l) f.ep(l - 1);
    if (l + 1 < K) f.ep(l + 1);
  }
  unique(f);
  int sz = si(f);
  vc<ll> cc(sz + 1);
  for (var [l, r] : go) {
    int ls = lower_bound(all(f), l) - bg(f);
    int rs = lower_bound(all(f), r) - bg(f);
    ++cc[ls], --cc[rs];
  }
  FOR(i, 1, sz) cc[i] += cc[i - 1];
  int mx = -N - 1, mn = N + 1;
  FOR(i, sz) if (f[i] < K) chmax(mx, cc[i]), chmin(mn, cc[i]);
  print(mn + s, mx + s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
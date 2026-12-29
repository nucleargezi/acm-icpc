#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"

struct MX {
  struct X {
    int l = -1, r = -1;
    ll ls = 0, rs = 0, s = 0;
    X() {}
    X(int x, ll w = 0) : l(x), r(x), ls(w), rs(w) {}
    X &operator+=(const X &p) {
      if (l == -1) return *this = p;
      if (p.l == -1) return *this;
      ls = min(ls + abs(p.l - r) + 1 + p.s, p.ls);
      rs = min(rs, abs(p.l - r) + 1 + p.rs + s);
      s += p.s + abs(p.l - r) + 1;
      r = p.r;
      return *this;
    }
  };
  X op(const X &a, const X &b) { return X(a) += b; }
  X unit() { return {}; }
};

void Yorisou() {
  INT(N, M, s);
  --s;
  vc<ll> dat(N * M);
  FOR(i, N) FOR(k, M) {
    INT(x);
    --x;
    dat[i * M + k] = ll(x) << 32 | k;
  }
  sort(dat);

  vc<ll> dp(M);
  seg_t<MX> seg(M, [&](int i) -> MX::X { return {0, dp[i] = abs(i - s)}; });
  vc<int> c(M);
  Z upd = [&](int i, ll x) {
    if (chmin(dp[i], x)) seg.set(i, {c[i], x});
  };
  int t = 0;
  FOR(k, N * M) {
    int l = M, r = -1;
    while (t < N * M and (dat[t] >> 32) == k) {
      int k = dat[t++];
      ++c[k];
      chmin(l, k), chmax(r, k);
    }
    if (l == M) continue;
    if (l == 0 and r == M - 1) return print(-1);
    if (l) upd(l - 1, seg.prod(l - 1, M).rs);
    if (r + 1 < M) upd(r + 1, seg.prod(0, r + 2).ls);
    FOR(i, l, r + 1) seg.set(i, {c[i], dp[i] = inf<ll> / 2});
  }
  print(QMIN(dp));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
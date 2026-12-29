#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/rational_bina.hpp"
#include "YRS/ds/seg/seg_t.hpp"

struct MX {
  using X = PII;
  X unit() { return {(1 << 30) - 1, 0}; }
  X op(const X &a, const X &b) { return {a.fi & b.fi, a.se | b.se}; }
  static constexpr bool commute = 1;
};

bool ls(ll a, ll b, ll c, ll d) { return a * d < b * c; }

using T = pair<ll, int>;

void Yorisou() {
  INT(N, M, K);
  VEC(int, f, N);
  if (K != M) print(1, 1);
  else {
    Z [p, q, na, nb] = rational_bina([&](ll a, ll b) -> bool {
      if (a == 0) return 1;
      if (a > b) return 0;
      int c = 0;
      for (int i = 0; i < N; ++c, ++i) {
        int x = f[i], y = f[i];
        while (i + 1 < N and not ls(x & f[i + 1], y | f[i + 1], a, b)) {
          ++i;
          x &= f[i], y |= f[i];
        }
      }
      return c <= K;
    }, (1ll << 30) - 1);
    print(p, q);
  }
  K = M - K + 1;
  seg_t<MX> seg(N, [&](int i) { return PII{f[i], f[i]}; });
  vc<int> R(N);
  vc<T> dp(N + 1);
  Z [p, q, na, nb] = rational_bina([&](ll a, ll b) -> bool {
    if (a == 0) return 1;
    if (a > b) return 0;
    Z ck = [&](PII x) { return not ls(x.fi, x.se, a, b); };
    FOR(i, N) R[i] = seg.maxr(ck, i) + 1;
    int c = 0;
    for (int i = 0; i < N and R[i] <= N; i = R[i]) ++c;
    if (c < K) return 1;
    Z ke = [&](int x) -> T {
      fill(all(dp), T{});
      FOR(i, N) {
        chmin(dp[i + 1], dp[i]);
        int r = R[i];
        if (r <= N) chmin(dp[r], T{dp[i].fi + r - i - x, dp[i].se - 1});
      }
      return dp[N];
    };
    ll x = bina([&](int x) { return -ke(x).se >= K; }, N, 0);
    return ke(x).fi + x * K > N - M + K;
  }, (1ll << 30) - 1);
  print(p, q);
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  LL(a, b, M);
  VEC(ll ,pf, N);
  VEC(ll, s, N + 1);
  pf = pre_sum(pf);
  Z sm = pre_sum(s);
  vc<int> R(N);
  int r = 1;
  FOR(i, N) {
    while (r <= N and sm[r] - sm[i + 1] <= M) ++r;
    R[i] = r;
  }

  vc<pair<ll, int>> q;
  FOR(i, N + 1) {
    pf[i] *= b, s[i] *= a;
    if (i) q.ep(pf[i] - s[i], i);
    if (i < N) q.ep(pf[i] + s[i], -i);
  }
  sort(q);
  vc<int> I, t;
  for (Z [x, i] : q) I.ep(i);
  vl dp(N + 1, inf<ll> / 2);
  dp[0] = 0;
  Z f = [&](Z &f, int l, int r, vc<int> I) -> void {
    int m = mid(l, r);
    vc<int> ls, rs;
    t.clear();
    for (int i : I) {
      if (i > 0) {
        t.ep(i);
        if (l + 1 < r) (i < m ? ls : rs).ep(i);
      } else {
        int k = -i;
        if (k < l and r <= R[k]) t.ep(i);
        else {
          if (k + 1 < m) ls.ep(i);
          if (m < R[k]) rs.ep(i);
        }
      }
    }
    ll mn = inf<ll> / 2;
    for (int i : t) {
      if (i <= 0) chmin(mn, dp[-i] - pf[-i]);
      else chmin(dp[i], mn + pf[i]);
    }
    reverse(t);
    mn = inf<ll> / 2;
    for (int i : t) {
      if (i <= 0) chmin(mn, dp[-i] + s[-i]);
      else chmin(dp[i], mn + s[i]);
    }
    if (l + 1 == r) return;
    I = {};
    f(f, l, m, move(ls)), f(f, m, r, move(rs));
  };
  f(f, 1, N + 1, move(I));
  print(dp[N]);
}

int main() { Yorisou(); }
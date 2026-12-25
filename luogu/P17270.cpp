#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/subset_sum_first.hpp"

vc<bool> increasing_split(vi a) {
  int N = si(a);
  vc<int> b(a);
  FOR_R(i, N - 1) chmin(b[i], b[i + 1]);

  int mx = 0, pr = 0;
  vc<char> c(N);
  vc<int> ls{0};
  FOR(i, N) {
    if (chmax(mx, a[i])) c[i] = 1;
    if (c[i] == 0) {
      if (pr >= a[i]) return vc<bool>(N + 1);
      pr = a[i];
    }
    if (i + 1 < N and mx < b[i + 1]) ls.ep(i + 1);
  }
  ls.ep(N);

  int mn = 0, sm = 0;
  vc<int> f;
  FOR(i, si(ls) - 1) {
    int l = ls[i], r = ls[i + 1], s = r - l, t = 0;
    FOR(i, l, r) t += c[i] == 1;
    s -= t;
    if (s > t) swap(s, t);
    mn += s, sm += t - s, f.ep(t - s);
  }

  subset_sum_first dp(sm);
  for (int x : f) dp.add(x);
  vc<bool> rs(N + 1);
  FOR(i, sm + 1) if (dp.dp[i] != inf<int>) rs[i + mn] = 1;
  return rs;
}

#ifdef MeIoN
void Yorisou() {
  INT(N);
  VEC(int, a, N);
  Z rs = increasing_split(a);
  string s(N + 1, '0');
  FOR(i, N + 1) s[i] += rs[i];
  print(s);
}

int main() { Yorisou(); }
#endif
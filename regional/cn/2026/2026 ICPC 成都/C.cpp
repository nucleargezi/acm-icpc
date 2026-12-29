#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"
#include "YRS/ds/basic/retsu.hpp"

using T = M99;
using hashmap = unordered_map<int, T>;

Z [f, s] = []() {
  constexpr int N = 101;
  retsu<hashmap> f(N, N);
  f[0][0][0] = 1;
  FOR(d, 1, N) FOR(i, d) {
    for (var [w, x] : f[d - 1][i]) {
      f[d][i][w] += x;
      f[d][i + 1][w + d] += x;
    }
  }
  vc<T> s(N);
  FOR(i, N) FOR(k, i + 1) for (var [_, x] : f[i][k]) s[i] += x;
  return pair{move(f), move(s)};
} ();

T get(int d, int i, int w) {
  Z it = f[d][i].find(w);
  return it == ed(f[d][i]) ? 0 : it->se;
}

void Yorisou() {
  INT(N, M);
  VEC(PII, a, M);
  for (Z &[i, x] : a) --i;
  if (M) {
    if (a[0].fi == 0) {
      if (a[0].se) return print(0);
    } else {
      a.insert(bg(a), {0, 0}), ++M;
    }
  } else a.insert(bg(a), {0, 0}), ++M;

  hashmap dp;
  dp[0] = 1;
  FOR(i, M - 1) {
    int d = a[i + 1].fi - a[i].fi, w = a[i + 1].se - a[i].se;
    int l = w / d - ceil(d, 2), r = w / d;
    int pl = ceil(w, d), pr = w / d + ceil(d, 2);
    hashmap ndp;
    for (var [x, c] : dp) if (x >= l and x <= r) {
      FOR(to, pl, pr + 1) {
        T ad = get(d, to - x, w - d * x);
        if (ad != 0) ndp[to] += c * ad;
      }
    }
    dp.swap(ndp);
  }
  int d = N - a.back().fi - 1;
  T rs = 0;
  for (var [x, c] : dp) rs += c * s[d];
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
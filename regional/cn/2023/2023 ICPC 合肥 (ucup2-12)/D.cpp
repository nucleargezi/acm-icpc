#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/hs.hpp"

constexpr array<int, 256> f = []() {
  array<int, 256> f{};
  int t = 0;
  FOR(i, '0', '9' + 1) f[i] = t++;
  FOR(i, 'a', 'z' + 1) f[i] = t++;
  FOR(i, 'A', 'Z' + 1) f[i] = t++;
  return f;
}();

constexpr int bs = 62;

ll go() {
  STR(s);
  ll x = 0;
  for (int c : s) x = x * bs + f[c];
  return x;
}

using T = hash_t;

void Yorisou() {
  INT(N);
  vc<ll> a(N);
  FOR(i, N) a[i] = go();

  T hs(a);
  int R = 0;
  string s(N, '0');
  FOR(k, 1, (N + 1) / 2) {
    if (R == N) break;
    FOR(r, max(R + 1, 2 * k + 1), N + 1) {
      int l = r - 2 * k;
      if (T::M(hs(0, l).se + hs(2 * k, r).se) != T::M(hs(k, r - k).se * 2)) break;
      s[r - 1] = '1', R = r;
    }
  }
  print(s);
}

int main() { Yorisou(); }
#include "YRS/aa/fast.hpp"
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/hs.hpp"
#include "YRS/random/rng.hpp"
#include "YRS/ds/basic/retsu.hpp"

using H = hash_t;
constexpr ull b = H::b;
#define MO H::M

void Yorisou() {
  INT(N);
  STR(s);
  int M = 0;
  array<int, 26> id;
  id.fill(-1);
  for (Z &c : s) {
    int &x = id[c - 'a'];
    if (x == -1) x = M++;
    c = x;
  }

  H::bs(N);
  retsu<ull> h(N + 1, M);
  FOR(i, N) FOR(k, M) h[i + 1][k] = MO(u128(h[i][k]) * b + (s[i] == k));
  vc<array<u8, 26>> rk(N + 1);
  rk[N].fill(M);
  FOR_R(i, N) {
    rk[i] = rk[i + 1];
    int c = s[i], d = rk[i][c];
    FOR(k, M) rk[i][k] += rk[i][k] < d;
    rk[i][c] = 0;
  }
  Z get = [&](int x, int d) {
    ull a = 0, b = H::p - H::pw[d];
    FOR(k, M) {
      u128 v = MO(u128(h[x][k]) * b + h[x + d][k]);
      a += u128(v) * (rk[x][k] + 1);
    }
    return MO(a);
  };

  vc<int> vis(N + 1, -1);
  vc<ull> hs(N + 1);
  Z ck = [&](int x, int y, int d) { return get(x, d) == get(y, d); };
  Z lcp = [&](int x, int y, int l) {
    int n = N - max(x, y);
    if (l == n or rk[x][s[x + l]] != rk[y][s[y + l]]) return l;
    ++l;
    if (l == n) return n;
    if (rk[x][s[x + n - 1]] == rk[y][s[y + n - 1]] and ck(x, y, n)) return n;
    int r = min(n, l + 1), d = 1;
    while (r < n and ck(x, y, r)) l = r, d <<= 1, r = min(n, l + d);
    while (r - l > 1) {
      int m = (l + r) >> 1;
      (ck(x, y, m) ? l : r) = m;
    }
    return l;
  };
  
  vc<int> a(N);
  iota(all(a), 0);
  Z f = [&](Z &f, int l, int r, int d) -> void {
    if (r - l < 2) return;
    swap(a[rng(l, r)], a[r - 1]);
    int y = a[r - 1], m = l, dl = N, dr = N;
    FOR(i, l, r - 1) {
      int x = a[i], t = lcp(x, y, d);
      bool f = t == N - max(x, y) ? x > y : rk[x][s[x + t]] < rk[y][s[y + t]];
      if (f) chmin(dl, t), swap(a[i], a[m++]);
      else chmin(dr, t);
    }
    swap(a[m], a[r - 1]);
    f(f, l, m, dl), f(f, m + 1, r, dr);
  };
  f(f, 0, N, 1);
  for (int &x : a) ++x;
  print(a);
}

int main() { Yorisou(); }
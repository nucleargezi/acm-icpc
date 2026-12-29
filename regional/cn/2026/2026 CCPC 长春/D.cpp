#include "YRS/all.hpp"
#include "YRS/pr/exgcd.hpp"

struct dat {
  ll x;
  int l, r;
};

void Yorisou() {
  LL(a, b, c);
  ll B = b - a, C = c - a;
  Z [g, x, y] = exgcd(B, C);
  const ll P = B / g;
  y = bmod(y, P);

  INT(Q);
  FOR(Q) {
    LL(t);
    int k = -1;
    array<ll, 3> cc{};
    if (a <= t and t <= c) {
      FOR(i, 61) {
        ll n = 1ll << i;
        i128 D = i128(n) * (t - a);
        if (D % g) continue;
        ll l = ceil<i128>(i128(n) * max(0ll, t - b), c - b);
        ll r = D / C, v = D / g % P * y % P;
        v = l + bmod(v - l, P);
        if (v > r) continue;
        ll w = (D - i128(v) * C) / B;
        cc = {n - w - v, w, v};
        k = i;
        break;
      }
    }
    
    print(k);
    if (k <= 0) continue;
    vc<dat> g{{a, 0, 0}, {b, 1, 1}, {c, 2, 2}};
    vc<int> s;
    FOR(k) {
      vc<int> v[2];
      for (int i : s) v[g[i].x & 1].ep(i);
      FOR(i, 3) {
        if (cc[i] & 1) v[g[i].x & 1].ep(i);
        cc[i] >>= 1;
      }
      s.clear();
      FOR(i, 2) FOR(j, 0, si(v[i]), 2) {
        int l = v[i][j], r = v[i][j + 1];
        s.ep(si(g));
        g.ep((g[l].x + g[r].x) / 2, l, r);
      }
    }
    int p = s[0];
    FOR_R(i, k) {
      Z [v, l, r] = g[p];
      print(g[l].x, g[r].x);
      if (i) {
        LL(t);
        p = t == g[l].x ? l : r;
      }
    }
  }
}

int main() { Yorisou(); }
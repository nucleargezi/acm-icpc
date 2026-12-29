#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/circle.hpp"
#include "YRS/sps/all_k_subset.hpp"
#include "YRS/ds/basic/hashmap.hpp"
#include "YRS/random/const_rng.hpp"

using P = point<ll>;
using C = circle<ll>;

constexpr ull bs = const_pr(2, 114514);

ull h(const vc<ll> &w) {
  constexpr ull P = (1ull << 61) - 1;
  ull s = 0;
  for (ull x : w) s = (u128(s) * bs + x) % P;
  return s;
}

struct Q {
  C c;
  bool con(const Q &x, ll g) { 
    C s = c;
    s.R *= g;
    return s.contains(x.c.O); 
  }
};

void Yorisou() {
  INT(N, A, B);
  vc<Q> a(N);
  vc<ll> at(N);
  uint f = 0, g = 0;
  FOR(i, N) {
    INT(op, x, y, r, atk);
    (op == 1 ? f : g) |= 1 << i;
    a[i] = {C{P{x, y}, r}};
    at[i] = atk;
  }
  chmin(A, pc(f)), chmin(B, pc(g));

  vc<uint> se;
  all_k_subset(g, B, [&](uint s) { se.ep(s); });
  
  ll rs = 0;
  vc<ll> w(N), v(N);
  vc<int> I(A);
  hashmap<char> mp;
  all_k_subset(f, A, [&](uint s) {
    I.clear();
    FOR(i, N) if (s >> i & 1) I.ep(i);
    do {
      FOR(i, N) w[i] = 1;
      for (int i : I) {
        FOR(k, N) if (i != k and a[i].con(a[k], w[i])) w[k] <<= 1;
        w[i] <<= 1;
      }
      vc<int> to(N);
      FOR(i, N) if (g >> i & 1) {
        FOR(k, N) if (i == k or a[i].con(a[k], w[i])) to[i] |= 1 << k;
      }
      ull hs = h(w);
      if (mp.contains(hs)) continue;
      mp[hs] = 1;
      for (uint s : se) {
        FOR(i, N) v[i] = w[i] * w[i] * a[i].c.R * a[i].c.R * at[i];
        for (int x = lowbit(s); s; s -= 1 << x, x = lowbit(s)) {
          int t = to[x];
          for (int y = lowbit(t); t; t -= 1 << y, y = lowbit(t)) {
            v[y] <<= 1;
          }
        }
        chmax(rs, SUM<ll>(v));
      }
    } while (next_permutation(all(I)));
  });
  print(rs);
}

int main() { Yorisou(); }
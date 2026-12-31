#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/st/st.hpp"

struct MX {
  int M;
  using X = PLL;
  X unit() { return {(1ll << M) - 1, 0}; }
  X op(const PLL &a, const PLL &b) { return {a.fi & b.fi, a.se | b.se}; }
};

void Yorisou() {
  INT(N, M, Q);
  VEC(ll, a, N);

  vc<ll> v[61];
  vc<int> lb[61];
  st_t<MX> st[61];
  FOR(i, 61) st[i].M = M;
  FOR(i, N) v[pc(a[i])].ep(i);

  FOR(i, M + 1) {
    Z I = move(v[i]);
    I.ep(N);
    Z &tp = lb[i];
    tp.resize(N + 1);
    int n = si(I), p = 0;
    st[i].build(n, [&](int i) { return PLL{a[I[i]], a[I[i]]}; });
    FOR(i, N + 1) {
      while (p < n and I[p] < i) ++p;
      tp[i] = p;
    }
  }

  ll ls[61], rs[61], w[61];
  int c[61];
  FOR(Q) {
    INT(l, r);
    --l;
    FOR(i, M + 1) {
      int lp = lb[i][l], rp = lb[i][r];
      c[i] = rp - lp;
      tie(rs[i], ls[i]) = st[i].prod(lp, rp);
    }
    FOR(i, M + 1) w[i] = ls[i];
    int s = 0;
    FOR(i, 1, M + 1) ls[i] |= ls[i - 1];
    FOR_R(i, M) rs[i] &= rs[i + 1];
    FOR(i, M + 1) if (c[i] == 1) {
      if ((not i or (ls[i - 1] | w[i]) == w[i]) and 
          (i == M or (rs[i + 1] & w[i]) == w[i])) ++s;
    }
    print(s);
  }
}

int main() { Yorisou(); }
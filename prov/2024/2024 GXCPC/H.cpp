#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/barrett.hpp"
#include "YRS/string/hs.hpp"

void Yorisou() {
  INT(N);
  UINT(bs, P);
  const barrett M(P);
  VEC(int, a, N);
  reverse(a);
  hash_t hs(a);
  vc<pair<uint, ull>> dat;
  dat.reserve(N * N / 2 + N);
  FOR(l, N) {
    ull s = 0;
    FOR(r, l + 1, N + 1) {
      s = M(s * bs + a[r - 1]);
      dat.ep(s, hs(l, r).se);
    }
  }
  sort(dat);
  ull s = 0;
  vc<ull> v;
  for (int i = 0, k, n = si(dat); i < n; i = k) {
    for (k = i; k < n and (dat[k].fi) == (dat[i].fi); ++k);
    v.clear();
    for (int l = i, r; l < k; l = r) {
      for (r = l; r < k and dat[r].se == dat[l].se; ++r);
      v.ep(r - l);
    }
    ull sz = k - i;
    for (ull x : v) s += x * (sz - x);
  }
  print(s);
}

int main() { Yorisou(); }
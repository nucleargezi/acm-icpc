#include "YRS/all.hpp"
#include "YRS/string/hs.hpp"
#include "YRS/string/pam.hpp"

void Yorisou() {
  INT(N);
  VEC(string, s, N);
  vc<hash_t> hs(N);
  FOR(i, N) hs[i] = s[i];
  vc<tuple<int, int, hash_t::X>> dat;
  pam ss;
  vc<int> pos;
  FOR(i, N) {
    for (char &c : s[i]) c -= 'a';
    ss.build(s[i]);
    pos.assign(si(ss.a), 0);
    FOR(k, si(s[i])) pos[ss.pa[k]] = k;
    for (int k = si(ss.a) - 1; k >= 2; --k) {
      int p = ss.a[k].lk, sz = ss.a[k].sz, r = pos[k];
      pos[p] = r;
      dat.ep(r - sz + 1, r, hs[i](r - sz + 1, r + 1));
    }
  }

  sort(all(dat), [&](var a, var b) {
    var [l, r, _] = a;
    var [ll, rr, __] = b;
    return r - l < rr - ll; 
  });

  vc<ull> mp;
  for (var [l, r, h] : dat) mp.ep(h.se);
  unique(mp);

  ll rs = 0;
  set<ull> se;
  for (Z [l, r, i] : dat) {
    ++r;
    Z h = i;
    if (not se.eb(h.se).se) continue;
    int k;
    for (k = 2;; ++k) {
      h = hash_t::merge(h, i);
      if (not binary_search(all(mp), h.se)) break;
      se.eb(h.se);
    }
    --k;
    rs += 1ll * k * k;
  }
  print(rs);
}

int main() { Yorisou(); }
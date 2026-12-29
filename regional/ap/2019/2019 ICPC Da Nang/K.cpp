#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/hashmap.hpp"

constexpr ull P = (1ull << 61) - 1;

ull hsh(const vc<int> &a) {
  u128 s = 0;
  for (int x : a) s = (131 * s + x) % P;
  return s;
}

bool ok(Z it, Z l, Z r) {
  return is_sorted(it + l, it + r) or is_sorted(it + l, it + r, greater());
}

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<PII> st;
  Z re = [&](int l, int r) {
    if (r - l <= 1) return;
    st.ep(l + 1, r);
    reverse(bg(a) + l, bg(a) + r);
  };
  
  if (N < 10) {
    FOR(i, 1, N) {
      int p = 0;
      while (p < i and a[p] < a[i]) ++p;
      if (p == i) continue;
      re(p, i);
      re(p, i + 1);
    }
  } else {
    int n = 9;
    vc<vc<int>> s;
    vc<ull> hs;
    hashmap<int> mp;
    vc<int> f(bg(a), bg(a) + n);
    sort(f);
    do {
      ull h = hsh(f);
      mp[h] = si(s);
      s.ep(f);
      hs.ep(h);
    } while (next_permutation(all(f)));
    int sz = si(s);
    vc<vc<pair<int, PII>>> g(sz);
    FOR(i, sz) {
      Z &f = s[i];
      Z of = bg(f);
      FOR(l, n) FOR(r, l + 2, n + 1) {
        if (ok(of, l, r)) {
          reverse(of + l, of + r);
          g[i].ep(mp[hsh(f)], PII{l + 1, r});
          reverse(of + l, of + r);
        } else break;
      }
    }
    
    vc<int> q, fa(sz), d(sz, sz);
    vc<PII> fe(sz);
    int ss = mp[hsh({bg(a), bg(a) + n})];
    q.ep(ss);
    d[ss] = 0;
    sort(bg(a), bg(a) + n);
    int t = mp[hsh({bg(a), bg(a) + n})];
    FOR(i, si(q)) {
      int n = q[i];
      for (var[x, w] : g[n]) if (chmin(d[x], d[n] + 1)) {
        fa[x] = n, fe[x] = w, q.ep(x);
      }
    }
    
    while (t != ss) st.ep(fe[t]), t = fa[t];
    reverse(st);
    FOR(i, n, N) {
      int p = 0;
      while (p < i and a[p] < a[i]) ++p;
      if (p == i) continue;
      re(p, i);
      re(p, i + 1);
    }
  }
  print(si(st));
  for (var [l, r] : st) print(l, r);
}

int main() { Yorisou(); }
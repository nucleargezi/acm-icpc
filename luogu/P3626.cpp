#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/sched/block.hpp"

void Yorisou() {
  INT(N);
  VEC(PII, a, N);
  vc<int> f;
  for (var [l, r] : a) f.ep(l), f.ep(r);
  unique(f);
  int n = 0;
  for (Z &[l, r] : a) {
    l = lb(f, l), r = ub(f, r);
    chmax(n, r);
  }
  interval_block seg(n);
  for (Z &[l, r] : a) seg.add(l, r);
  vc<int> s;
  map<int, int> mp{{0, n}};
  FOR(i, N) {
    var [l, r] = a[i];
    Z it = prev(mp.upper_bound(l));
    Z [L, R] = *it;
    if (r > R) continue;
    if (seg.prod(L, l) + seg.prod(r, R) + 1 != seg.prod(L, R)) continue;
    s.ep(i + 1);
    it->se = l, mp[r] = R;
  }
  print(si(s));
  print(s);
}

int main() { Yorisou(); }
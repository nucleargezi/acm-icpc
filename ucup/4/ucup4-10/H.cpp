#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  sort(a);
  int ls = 0, rs = 0;
  FOR(i, N) rs += a[i] == a[0] * 2;
  FOR(i, N) ls += a[i] == a[0];
  if (ls == N) return print(N - 1), print(a);
  map<int, int> mp;
  for (int x : a) ++mp[x];
  int sz = 0;
  for (var [a, b] : mp) sz = max(sz, b);
  multiset<int> se{bg(a) + ls, ed(a) - rs};
  vc<vc<int>> v(sz);
  FOR(i, ls) v[i].ep(a[0]);
  FOR(i, sz) {
    int x = -1;
    while (si(se)) {
      Z it = se.upper_bound(x);
      if (it == ed(se)) break;
      v[i].ep(x = *it);
      se.extract(it);
    }
  }
  FOR(i, rs) v[sz - i - 1].ep(a[N - 1]);
  vc<int> s;
  FOR(i, sz) for (int x : v[i]) s.ep(x);
  int d = 0;
  FOR(i, 1, N) d += s[i - 1] / s[i];
  print(d);
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
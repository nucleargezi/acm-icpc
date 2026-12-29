#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

int tp(int a, int b) {
  if (a == 0 and b == 0) return 0;
  if (a == 1 and b == 1) return 2;
  return 1;
}

void Yorisou() {
  array<int, 3> a;
  IN(a);
  STR(s);
  for (char &c : s) c -= '0';
  int N = si(s);
  s += s;
  s += s[0];
  vc<int> ls, rs;
  FOR(i, 0, N << 1, 2) ls.ep(tp(s[i], s[i + 1]));
  FOR(i, 1, N << 1 | 1, 2) rs.ep(tp(s[i], s[i + 1]));
  int sz = 0;
  Z f = [&](var v) {
    int n = si(v);
    array<int, 3> b{};
    Z ok = [&]() -> bool {
      FOR(i, 3) if (b[i] > a[i]) return 0;
      return 1;
    };
    for (int l = 0, r = 0; l < n; ++l) {
      chmax(r, l);
      while (r < n) {
        ++b[v[r]];
        if (not ok()) {
          --b[v[r]];
          break;
        }
        ++r;
      }
      if (ok()) chmax(sz, r - l);
      if (l < r) --b[v[l]];
    }
  };
  f(ls), f(rs);
  chmin(sz, N / 2);
  print(sz << 1);
}

int main() { Yorisou(); }
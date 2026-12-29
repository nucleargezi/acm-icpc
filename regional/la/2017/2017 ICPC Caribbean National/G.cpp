// https://qoj.ac/contest/4852/problem/27873
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<int> sp;
  vc<PII> a;
  FOR(i, N) {
    INT(N);
    if (N == 0) return print(-1);
    FOR(N) {
      INT(x);
      sp.ep(x);
      a.ep(x, i);
    }
  }
  sort(a);
  unique(sp);
  
  vc<int> c(N);
  int pos = -1, d;
  d = bina([&](int d) -> bool {
    fill(all(c), 0);
    for (int lp = 0, rp = 0, s = 0; int l : sp) {
      int r = l + d;
      for (; rp < si(a) and a[rp].fi < r; ++rp) {
        if (not c[a[rp].se]++) ++s;
      }
      for (; lp < si(a) and a[lp].fi < l; ++lp) {
        if (not --c[a[lp].se]) --s;
      }
      if (s == N) return pos = l, 1;
    }
    return 0;
  }, 1'000'000'000, 0);
  print(pos, pos + d - 1);
}

int main() { Yorisou(); }
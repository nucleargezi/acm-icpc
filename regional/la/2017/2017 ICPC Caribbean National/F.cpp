// https://qoj.ac/contest/4852/problem/27872
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  vi a[12], rs;
  INT(N);
  VEC(int, c, N);
  for (int &x : c) --x;
  reverse(c);
  a[0] = move(c);

  Z mv = [&](int i) { rs.ep(i + 1), a[i + 1].ep(pop(a[i])); };
  Z f = [&](Z &f, int c, int r) -> void {
    if (a[c].empty()) return;
    while (not a[c].empty()) {
      int d = 10 - topbit(r - 1 - a[c].back());
      FOR(k, c, d) mv(k);
    }
    --r;
    FOR_R(d, c + 1, 11) {
      int sz = si(a[d]);
      f(f, d, r), r -= sz;
    }
  };

  f(f, 0, N);
  print(si(rs));
  print(rs);
}

int main() { Yorisou(); }
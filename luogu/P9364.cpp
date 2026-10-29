#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(string, s, N);
  sort(s, [&](var a, var b) { return si(a) < si(b); });
  set<string> se;
  int rs = 0;
  for (var s : s) {
    int n = si(s);
    Z l = s.substr(1), r = s.substr(0, n - 1);
    if (n == 1 or (se.contains(l) and se.contains(r))) rs = n, se.eb(s);
  }
  print(rs);
}

int main() { Yorisou(); }
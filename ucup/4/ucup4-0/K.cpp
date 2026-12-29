#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  a.insert(bg(a), 0);
  ll s = 0;
  FOR(i, N) {
    int x = a[i], y = a[i + 1];
    if (y > x) s += y - x + 1;
  }
  print(s + !!s);
}

int main() { Yorisou(); }
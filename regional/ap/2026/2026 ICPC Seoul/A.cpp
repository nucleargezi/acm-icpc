#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N);
  STR(s);
  N -= erase(s, '.');
  if (N == 1) return NO();

  char x = s.back();
  int sm = 0, c = 0, mx = 0;
  FOR(2) for (char y : s) {
    if (x == y) c = 0;
    else ++sm, chmax(mx, ++c);
    x = y;
  }
  YES(4 * mx <= sm);
}

int main() { Yorisou(); }
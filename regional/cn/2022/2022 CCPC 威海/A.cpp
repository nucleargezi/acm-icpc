#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  set<string> se;
  INT(N);
  FOR(N) FOR(5) {
    STR(s);
    se.eb(s);
  }
  INT(M);
  int c[6]{};
  FOR(M) {
    STR(s);
    INT(x);
    --x;
    if (se.contains(s)) ++c[5];
    ++c[x];
  }
  print(QMIN(c));
}

int main() { Yorisou(); }
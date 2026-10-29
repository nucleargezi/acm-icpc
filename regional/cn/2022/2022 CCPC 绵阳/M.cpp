#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  for (char &c : s) c = c == 'R' ? 0 : c == 'P' ? 1 : 2;
  int x = s[0], rs = x, n = si(s);
  FOR(i, 1, n) {
    int d = (s[i] - s[i - 1] + 3) % 3;
    x += d == 2 ? -1 : d;
    chmax(rs, x);
  }
  print("RPS"[rs % 3]);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
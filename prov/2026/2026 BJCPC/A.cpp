#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s, t);
  for (char &c : s) c = c - 'a' + 1;
  for (char &c : t) c = c - 'a' + 1;
  int x = 0;
  for (int e : s) x ^= e;
  int c[4]{1, 0, 0, 0}, f = 0;
  ll rs = 0;
  for (int e : t) {
    f ^= e;
    rs += c[f ^ x];
    ++c[f];
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
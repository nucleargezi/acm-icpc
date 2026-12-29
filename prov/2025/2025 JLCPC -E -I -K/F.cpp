#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  STR(s);
  ll rs = 0, p = 0, c = 0;
  FOR(i, N) {
    if (s[i] == 'e') p += i, ++c;
    else if (s[i] == 'f') rs += i * c - p;
  }
  print(rs);
}

int main() { Yorisou(); }
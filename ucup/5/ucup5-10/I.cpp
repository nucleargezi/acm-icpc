#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  int N = si(s), l = floor(N - 1, 8) * 8, sm = 0;
  FOR(i, l, N) sm += s[i] == 'R';
  print(sm);
}

int main() { Yorisou(); }
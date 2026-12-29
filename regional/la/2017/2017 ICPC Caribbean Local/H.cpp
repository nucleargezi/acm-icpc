#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

int gen() {
  STR(s);
  return s[0] == 's' ? 0 : s[0] == 'r' ? 1 : 2;
}

void Yorisou() {
  INT(N);
  vc<int> f(N);
  FOR(i, N) f[i] = gen();
  vc<int> c(N);
  FOR(i, 1, N) {
    if (f[i - 1] == 0) c[i] = 0;
    else if (f[i - 1] == 1) c[i] = 1;
    else if (i >= 3 and f[i - 1] == f[i - 2] and f[i - 2] == f[i - 3] and f[i - 1] == 2) c[i] = 1;
    else c[i] = 2;
  }
  int s = 0;
  FOR(i, N) s += f[i] == c[i];
  print(s);
}

int main() { Yorisou(); }
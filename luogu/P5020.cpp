#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(short, a, N);
  sort(a);
  int M = a.back() + 1, s = N;
  vc<char> f(M);
  f[0] = 1;
  for (int x : a) {
    if (f[x]) {
      --s;
      continue;
    }
    FOR(i, x, M) if (f[i - x]) f[i] = 1;
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
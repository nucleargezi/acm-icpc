#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<int> s;
  for (int x : a) if (x != 1) s.ep(x);
  if (si(s) == 0) return print(1);
  if (si(s) > 2) return print(-1);
  if (si(s) == 1) return print(s[0]);
  if (s[0] == s[1]) print(s[0]);
  else print(-1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
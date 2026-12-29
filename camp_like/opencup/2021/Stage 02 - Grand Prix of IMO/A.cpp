#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  int x = (1 << 20) - 1;
  for (int e : a) x &= e;
  bool ok = 0;
  for (int e : a) ok |= e == x;
  if (not ok) return print(-1);
  vc<int> s;
  for (int e : a) s.ep(e), s.ep(x);
  print(si(s));
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
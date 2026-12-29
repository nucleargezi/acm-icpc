#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(b, X);
  if (X > 30) return print(-1);
  int ls = b - (1 << X), rs = b + (1 << X);
  if (ls >= 1 and ls <= 1'000'000'000) print(ls);
  else if (rs >= 1 and rs <= 1'000'000'000) print(rs);
  else print(-1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
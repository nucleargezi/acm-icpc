#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  using ll = i128;
  LL(a, b, c);
  ll ls = (b + c - a) * (a + b - c) * (c + a - b), rs = a * b * c;
  if (ls == rs) print("equilateral");
  else if (2 * ls > rs) print("good");
  else print("bad");
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
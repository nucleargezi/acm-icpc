#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/sum_of_two_squares.hpp"

void Yorisou() {
  LL(N);
  Z s = sum_of_two_squares(N);
  print(si(s));
  for (var [x, y] : s) print(x, y);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
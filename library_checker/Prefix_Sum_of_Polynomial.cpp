#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/f/sum_of_poly.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  VEC(T, f, N);
  print(sum_of_poly(f));
}

int main() { Yorisou(); }
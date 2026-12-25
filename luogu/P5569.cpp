#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/garsia_wachs.hpp"

void Yorisou() {
  INT(N);
  VEC(ll, a, N);
  print(garsia_wachs(a));
}

int main() { Yorisou(); }
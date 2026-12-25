#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/min_diff_len.hpp"

void Yorisou() {
  INT(N);
  VEC(ll, a, N);
  print(min_diff_len<2>(a));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
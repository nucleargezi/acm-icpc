#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/f/eulerian.hpp"

void Yorisou() {
  INT(N, K);
  print(eulerian(N, K, 2015));
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/cc/label_cactus.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  print(label_cactus_n<T>(N));
}

int main() { Yorisou(); }
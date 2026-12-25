#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/young_tableaux.hpp"

using T = Mint<1'000'000'00 + 7>;

void Yorisou() {
  INT(N);
  print(young_tableaux<T>({N, N}));
}

int main() { Yorisou(); }
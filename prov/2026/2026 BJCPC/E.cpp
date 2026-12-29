#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(N, M, K);
  print(M <= N ? K : ceil(M * K, N));
}

int main() { Yorisou(); }
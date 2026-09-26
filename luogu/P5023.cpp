#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint_t.hpp"

using T = M11;

constexpr T a[]{0, 0, 12, 112, 912, 7136, 56768, 453504, 3626752};
constexpr T b[]{0, 0, 36, 336, 2688, 21312, 170112, 1360128, 10879488};

void Yorisou() {
  INT(N, M);
  if (N > M) swap(N, M);
  if (N == 1) print(T(2).pow(M));
  else if (N == M) print(a[N]);
  else print(b[N] * T(3).pow(M - N - 1));
}

int main() { Yorisou(); }
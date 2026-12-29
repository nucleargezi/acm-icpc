#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

void Yorisou() {
  INT(N, K);
  VEC(T, a, N);
  STR(s);
  reverse(s);
  for (char c : s) {
    fill(all(a), accumulate(all(a), T(c == 'p'), [&](T a, T b) {
      return c == 'p' ? a * b : a + b;
    }));
  }
  print(a[0]);
}

int main() { Yorisou(); }
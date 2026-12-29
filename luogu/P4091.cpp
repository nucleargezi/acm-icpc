#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/newton_basis.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  fps f(N + 1, 1), x(N);
  FOR(i, N) x[i] = i;
  Z b = p_to_newton(f, x);
  T s = 0, p = 1;
  FOR(i, N + 1) s += b[i] * p, p *= 2 * (i + 1);
  print(s);
}

int main() { Yorisou(); }
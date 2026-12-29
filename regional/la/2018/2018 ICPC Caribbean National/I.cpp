#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/line_inte.hpp"

using T = M11;

void Yorisou() {
  INT(a, b, c, d, e, f);
  vc<T> F(100), G(F);
  F[1] = G[1] = 1;
  FOR(i, 2, 100) G[i] = d * G[i - 1] + e * G[i - 2] + f;
  FOR(i, 2, 100) F[i] = a * F[i - 1] + b * G[i - 2] + c;
  INT(Q);
  FOR(Q) {
    INT(x);
    print(line_inte(F, x));
  }
}

int main() { Yorisou(); }
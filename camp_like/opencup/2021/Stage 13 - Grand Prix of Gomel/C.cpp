#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/pow.hpp"

using T = M99;

void Yorisou() {
  int x[3];
  FOR(i, 3) IN(x[i]);
  sort(x, x + 3);
  INT(K, P);
  T in = T(3).inv();
  fps f(K << 1 | 1);
  f[0] = f[1] = f[2] = in;
  f = pow(f, K);
  sh(f, 12'000'01);
  int d = x[1] - x[0], dd = x[2] - x[0], ddd = x[2] - x[1];
  T s;
  for (int di : {d, dd, ddd}) {
    FOR(i, 6'000'00 + 1) {
      T a = f[abs(i + di) + K] + f[abs(di - i) + K];
      s += a * i;
    }
  }
  print((s / 2));
}

int main() { Yorisou(); }
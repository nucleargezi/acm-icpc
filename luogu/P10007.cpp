#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/powproj_diag.hpp"

using T = M99;

void Yorisou() {
  INT(N, a);
  ++N;
  VEC(T, g, N);
  fps f(N);
  f[0] = 1, f[1] = -a;
  f = powproj_diag(inv(f), g);
  f.erase(bg(f));
  print(f);
}

int main() { Yorisou(); }
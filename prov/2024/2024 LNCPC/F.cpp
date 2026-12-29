#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/best.hpp"
#include "YRS/mod/mint.hpp"
#include "YRS/mod/mod_pow.hpp"

using T = M99;
constexpr uint P = T::get_mod(), ph = P - 1;

void Yorisou() {
  INT(N, M);
  vc<vc<int>> g(N);
  FOR(i, N) FOR(k, N) {
    INT(x);
    if (x) g[i].ep(k);
  }
  ll d = si(g[0]);
  T f = 1;
  FOR(i, 1, d) f *= i;
  ll pw = mod_pow<ph>(d, M - 1);
  ll ed = (N * pw - N + 1) % ph, ef = N * (pw - 1) % ph;
  print(T(N) * best(g, P) * T(d).pow(ed) * f.pow(ef));
}

int main() { Yorisou(); }
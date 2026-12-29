#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/c3/count_c3c4.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  INT(N, M);
  vc<PII> es(M);
  vc<int> in(N);
  for (Z &[a, b] : es) IN(a, b), --a, --b, ++in[a], ++in[b];
  Z [c, cc] = count_C3C4(N, es);
  T s = 3 * c;
  for (ll x : in) s += x * (x - 1) / 2 ;
  s += T(M) * (N + M - 3) + cc;
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
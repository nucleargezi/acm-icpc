#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/exp/prod_p_in_tri.hpp"
#include "YRS/al/m/add.hpp"
#include "YRS/random/rng.hpp"

using P = point<ll>;

void Yorisou() {
  INT(N, K);
  vc<ull> bs(K);
  FOR(i, K) bs[i] = rng_64();
  ull sm = 0;
  for (Z x : bs) sm += x;

  vc<P> p(N);
  vc<ull> w(N);
  FOR(i, N) {
    INT(x, y, k);
    p[i] = {x, y}, w[i] = bs[k - 1];
  }
  
  prod_p_in_tri<Add<ull>> ds(p, p, w);
  int s = 0;
  FOR(i, N) FOR(k, i + 1, N) FOR(j, k + 1, N) {
    s += ds(i, k, j) + w[i] + w[k] + w[j] == sm;
  }
  print(s);
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(N);
  ll M = 0;
  while (((M + 1) << (M + 1)) - 1 < N) ++M;
  vl rs{M};
  ll ls = N - M, s = M, x = 0;
  FOR(i, M) {
    ll d = min(s + 1, ls);
    rs.ep(x += d + 1);
    ls -= d, s += d;
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
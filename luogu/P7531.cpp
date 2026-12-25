#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/binom.hpp"
#include "YRS/gg/best_mult.hpp"

using T = M11;

void Yorisou() {
  INT(N, K);
  STR(s);
  int S = count(all(s), 'S');
  vc<T3<int>> es;
  FOR(i, N) if (s[i] == 'S') es.ep(N, i, 1);
  FOR(i, N) if (s[i] == 'R') es.ep(i, N, 1);
  FOR(i, N) {
    STR(s);
    FOR(k, N) if (s[k] == '1') es.ep(i, k, 1);
  }
  print(best_mult(N + 1, N, N, es, [&](int i) { return fac(i); }) / fac(S));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
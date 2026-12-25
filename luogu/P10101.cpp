#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/binom.hpp"
#include "YRS/gg/best_mult.hpp"

using T = M11;

void Yorisou() {
  INT(G, Q);
  FOR(Q) {
    STR(s);
    int N = si(s), d[3][3]{};
    FOR(i, N - 1) {
      int f = s[i] - 'a', t = s[i + 1] - 'a';
      ++d[f][t];
    }
    vc<T3<int>> es;
    FOR(i, 3) FOR(k, 3) if (d[i][k]) es.ep(i, k, d[i][k]);
    T rs;
    FOR(s, 3) FOR(t, 3) {
      rs += best_mult(3, s, t, es, [&](int i) { return fac(i); }, 0);
    }
    print(rs);
  }
}

int main() { Yorisou(); }
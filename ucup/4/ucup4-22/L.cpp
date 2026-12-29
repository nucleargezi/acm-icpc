#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"
#include "YRS/ds/basic/fset.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  STR(s);
  fset K(N + 1), U(N + 1), P(N + 1);
  vc<int> C;
  FOR(i, N) {
    if (s[i] == 'K') K.set(i + 1);
    if (s[i] == 'U') U.set(i + 1);
    if (s[i] == 'P') P.set(i + 1);
    if (s[i] == 'C') C.ep(i + 1);
  }
  reverse(C);
  T rs;
  for (int c : C) {
    int p = P.prev(c);
    if (p == -1) continue;
    int u = U.prev(p);
    if (u == -1) continue;
    int k = K.prev(u);
    if (k == -1) continue;
    rs += T(c) * p * u * k;
    P.del(p);
    U.del(u);
    K.del(k);
  }
  print(rs);
}

int main() { Yorisou(); }
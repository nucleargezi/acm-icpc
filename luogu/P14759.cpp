#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu_potential.hpp"
#include "YRS/al/m/xor.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

void Yorisou() {
  INT(N, M);
  dsu_potential<Xor<int>> g(N + 1);
  int c = N;
  FOR(M) {
    INT(l, r);
    --l;
    int t = g.merge(l, r, 1);
    if (t == -1) return print(0);
    c -= t;
  }
  print(T(2).pow(c));
  string s;
  FOR(i, N) {
    int t = g.merge(i, i + 1, 0);
    if (t == -1) g.merge(i, i + 1, 1), s += '1';
    else s += '0';
  }
  print(s);
}

int main() { Yorisou(); }
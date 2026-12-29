// https://qoj.ac/contest/4852/problem/27871
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(K);
  int h = topbit(K), N = (h + 1) << 1;
  vc<PII> es;
  FOR(i, h) {
    es.ep(i + 1, i + 2);
    es.ep(i + 1, i + 2);
    es.ep(h + 2 + i, h + 3 + i);
  }
  FOR(i, h + 1) if (K >> i & 1) es.ep(i + 1, h + 2 + i);
  print(N, si(es));
  print(1, N);
  for (var x : es) print(x);
}

int main() { Yorisou(); }
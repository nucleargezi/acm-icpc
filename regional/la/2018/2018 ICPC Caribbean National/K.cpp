#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N, K);
  if (N < K + 2) return NO();
  vc<PII> es;
  if (K == 1) {
    if (N <= 3) return NO();
    FOR(i, N - 1) FOR(k, i + 1, N - 1) es.ep(i + 1, k + 1);
    es.ep(N - 1, N);
  } else {
    FOR(i, K) FOR(k, i + 1, K) es.ep(i + 1, k + 1);
    FOR(i, K - 1) es.ep(K + 1, i + 1);
    FOR(i, K - 1, K) es.ep( K + 2, i + 1);
  }
  YES();
  print(si(es));
  for (var x : es) print(x);
}

int main() { Yorisou(); }
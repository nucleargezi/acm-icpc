#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N);
  if (N & 1) return NO();
  vc<PII> es;
  FOR(i, N / 2) es.ep(i, (i + 1) % (N / 2));
  FOR(i, N / 2) es.ep(i + N / 2, (i + 1) % (N / 2) + N / 2);
  int k = 0;
  vc<char> vis(N / 2);
  FOR(i, N / 2, N / 2 + N / 4 + (N % 4 != 0)) {
    while (vis[k]) k = (k + 1) % (N / 2);
    es.ep(i, k);
    vis[k] = 1;
    k += 2;
    k %= N / 2;
  }
  k += N / 4 + (N % 8 == 0);
  k %= N / 2;
  FOR(i, N / 2 + N / 4 + (N % 4 != 0), N) {
    while (vis[k]) k = (k + 1) % (N / 2);
    es.ep(i, k);
    k += 2;
    k %= N / 2;
  }
  print(si(es));
  for (var [f, t] : es) print(f + 1, t + 1);
}

int main() { Yorisou(); }
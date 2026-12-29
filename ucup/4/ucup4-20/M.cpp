#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void fl() { print(-1); }

void Yorisou() {
  INT(N, M, K);
  if (K != 0 and K < 4) return fl();
  if (M < N - 1) return fl();
  vc<PII> es;
  if (K == 0) {
    if (M == N - 1) {
      FOR(i, 1, N) es.ep(i - 1, i);
    } else if (N == M) {
      if (N <= 2) return fl();
      es.ep(0, 1);
      es.ep(0, 2);
      es.ep(1, 2);
      FOR(i, 3, N) es.ep(0, i);
    } else return fl();
  } else {
    if (M == N - 1) return fl();
    if (N == K) {
      M -= K;
      FOR(i, K) {
        int a = i, b = (i + 1) % K;
        if (a > b) swap(a, b);
        es.ep(a, b);
      }
      vc<PII> se(es);
      sort(se);
      FOR(i, K) FOR(k, i + 1, K) {
        if (not M) break;
        if (not binary_search(all(se), PII{i, k})) {
          --M;
          es.ep(i, k);
        }
      }
    } else {
      int ok = N - K, tr = M - N + 1;
      if (tr <= 1) return fl();
      if (K < tr * 2) return fl();
      FOR(i, ok - 1) es.ep(i, i + 1);
      int lst = -1;
      FOR(i, tr) {
        int a = ok + (i << 1),  b = ok + (i << 1 | 1);
        lst = b;
        es.ep(a, b), es.ep(a, 0), es.ep(b, 0);
      }
      int ls = K - tr * 2;
      FOR(i, ls) es.ep(lst, lst + i + 1);
    }
  }
  for (var [a, b] : es) print(a + 1, b + 1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
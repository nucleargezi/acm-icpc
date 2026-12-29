// https://qoj.ac/contest/1540/problem/8334
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/hs.hpp"

void Yorisou() {
  INT(N, Q, M, K);
  vc<hash_t> hs(N);
  FOR(i, N) {
    STR(s);
    hs[i] = s;
  }
  FOR(i, Q) {
    STR(q);
    hash_t hsh(q);
    int s = 0;
    FOR(i, N) {
      int fl = 0, d = 0;
      while (d < M and fl <= K) {
        d = min(d + hash_t::lcp(hs[i], d, M, hsh, d, M), M);
        if (d < M) ++d, ++fl;
      }
      s += d == M and fl <= K;
    }
    print(s);
  }
}

int main() { Yorisou(); }
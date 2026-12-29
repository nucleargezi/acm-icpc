#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/basic/retsu.hpp"
#include "YRS/line/01/gauss.hpp"

using B = bitset<501>;

void Yorisou() {
  INT(N, M);
  VEC(string, a, N);
  vc<B> b(M), c(M);
  FOR(i, M) c[i].set(i);
  FOR(i, N) {
    FOR(k, M) {
      b[k] ^= c[k];
      if (k) b[k] ^= c[k - 1];
      if (k + 1 < M) b[k] ^= c[k + 1];
      if (a[i][k] == '1') b[k].flip(M);
    }
    b.swap(c);
  }
  vc<int> p(M);
  int r = gauss<B>(M, c, 0, p.data());
  FOR(i, r, M) if (c[i][M]) return NO();
  
  retsu<int> rs(N + 2, M + 2);
  FOR(i, r) rs[1][p[i] + 1] = c[i][M];
  FOR(i, 1, N) FOR(k, 1, M + 1) {
    rs[i + 1][k] = a[i - 1][k - 1] == '1';
    rs[i + 1][k] ^= rs[i - 1][k] ^ rs[i][k - 1] ^ rs[i][k] ^ rs[i][k + 1];
  }
  YES();
  FOR(i, 1, N + 1) {
    string s(M, '0');
    FOR(k, M) s[k] += rs[i][k + 1];
    print(s);
  }
}

int main() { Yorisou(); }
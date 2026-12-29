#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/SA/string_cmp.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

ull f(char c) { return isdigit(c) ? c - '0' : c - 'A' + 10; }

void Yorisou() {
  INT(N, M, K);
  int W = (M + 63) / 64;
  vc<ull> a(N * W);
  FOR(i, N) {
    STR(s);
    FOR(k, M / 4) a[i * W + (k >> 4)] |= f(s[k]) << (4 * (k & 15));
  }
  str_cmp ss(move(a));
  T rs = 1;
  FOR(i, 1, N) {
    int c = 0;
    FOR(k, i) {
      int x = i * W, y = k * W, d = K;
      for (int j = 0; j < W and d >= 0; ++j) {
        j += ss.lcp(x + j, y + j);
        if (j >= W) break;
        d -= pc(a[x + j] ^ a[y + j]);
      }
      c += d >= 0;
    }
    rs *= c;
  }
  print(rs);
}

int main() { Yorisou(); }
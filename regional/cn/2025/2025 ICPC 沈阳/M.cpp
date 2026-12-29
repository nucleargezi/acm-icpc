#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;
using P = pair<re, re>;

constexpr int N = 8;

void Yorisou() {
  VEC(P, w, N);
  vc<int> I(N);
  iota(all(I), 0);
  Z cp = [&](int i, int k) -> re {
    var [ai, bi] = w[I[i]];
    var [ak, bk] = w[I[k]];
    return i < k ? ai / (ai + bk) : bi / (bi + ak);
  };
  
  re s = 0;
  int b[4]{}, c[2]{};
  do {
    re p = 0;
    FOR(i, 1 << 4) {
      re A = 1;
      FOR(k, 4) {
        if (i >> k & 1) A *= cp(k << 1 | 1, k << 1), b[k] = k << 1 | 1;
        else A *= cp(k << 1, k << 1 | 1), b[k] = k << 1;
      }
      FOR(i, 1 << 2) {
        re B = A;
        FOR(k, 2) {
          if (i >> k & 1) B *= cp(b[k << 1 | 1], b[k << 1]), c[k] = b[k << 1 | 1];
          else B *= cp(b[k << 1], b[k << 1 | 1]), c[k] = b[k << 1];
        }
        if (I[c[0]] == 0) p += B * cp(c[0], c[1]);
        if (I[c[1]] == 0) p += B * cp(c[1], c[0]);
      }
    }
    chmax(s, p);
  } while (next_permutation(all(I)));
  
  setp(15);
  print(s);
}

int main() { Yorisou(); }
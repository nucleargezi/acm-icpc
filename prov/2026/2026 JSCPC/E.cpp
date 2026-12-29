#include "YRS/all.hpp"

void Yorisou() {
  INT(N);
  int sz = 1 << N;
  ll s = 0;
  FOR(i, 1, sz) FOR(k, 2) {
    string str(sz, '0');
    FOR(j, sz) str[j] += (pc(i & j) & 1) ^ k;
    print("?", str);
    INT(x);
    s += x;
  }
  print("!", s / (3 * sz / 2 - 1));
}

int main() { Yorisou(); } 
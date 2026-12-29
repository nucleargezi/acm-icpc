#include "YRS/all.hpp"
#include "YRS/ds/bit/bit01.hpp"

int Q(int i, int k) { return print("?", i + 1, k + 1), IN(i), i; }

void Yorisou() {
  INT(N);
  vc<int> s;
  FOR(i, N) s.ep(Q(0, i));
  int c = 0;
  FOR(i, 1, N) {
    int x = s[i];
    x -= s[0];
    s[i] = (x + 1) / 2 + c;
    c += x < 0;
  }
  s[0] = 0;
  bit01 bit(vc<int>(N, 1));
  FOR_R(i, N) {
    int x = bit.kth(s[i]);
    bit.reset(x);
    s[i] = x + 1;
  }
  print("!", s);
}

int main() { Yorisou(); }
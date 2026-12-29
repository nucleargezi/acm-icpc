#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

uint f(string s) {
  s += '.';
  uint x = 0, bs = 1 << 24, w = 0;
  for (int c : s) {
    if (c == '.') x += w * bs, bs >>= 8, w = 0;
    else w = w * 10 + c - '0';
  }
  return x;
}

void Yorisou() {
  STR(s);
  int p = s.find("/"), k = stoi(s.substr(p + 1));
  s.resize(p);
  uint x = f(s), ms = 0;
  FOR(i, 32 - k, 32) ms |= 1u << i;
  x &= ms;

  INT(N);
  FOR(N) {
    STR(t);
    YES((f(t) & ms) == x);
  }
}

int main() { Yorisou(); }
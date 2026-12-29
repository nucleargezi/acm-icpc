#include "YRS/all.hpp"

void Yorisou() {
  INT(N);
  vc<int> s(N);
  FOR(i, 10) {
    vc<int> a;
    FOR(x, N) if (x >> i & 1) a.ep(x + 1);
    if (a.empty()) continue;
    print("ASK", si(a), a);
    FOR(si(a)) {
      INT(x);
      --x;
      s[x] |= 1 << i;
    }
  }
  for (int &x : s) ++x;
  print("ANSWER", s);
}

int main() { Yorisou(); }
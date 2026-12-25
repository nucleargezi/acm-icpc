#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/sbt.hpp"

struct MX {
  struct X {};
  X unit() { return {}; }
  X op(X, X) { return {}; }
};

void Yorisou() {
  INT(Q);
  STR(s);
  sbt<char, MX> ss;
  for (char c : s) ss.add(c);

  int msk = 0;
  Z dec = [&](Z &s) {
    int ms = msk, N = si(s);
    FOR(i, N) {
      ms = (ms * 131 + i) % N;
      swap( s[i], s[ms]);
    }
  };

  FOR(Q) {
    STR(op);
    if (op[0] == 'Q') {
      STR(s);
      dec(s);
      int rs = ss.count_sub(s);
      msk ^= rs;
      print(rs);
    } else if (op[0] == 'A') {
      STR(s);
      dec(s);
      for (char c : s) ss.add(c);
    } else {
      INT(x);
      FOR(x) ss.del();
    }
  }
}

int main() { Yorisou(); }
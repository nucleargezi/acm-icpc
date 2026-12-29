#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/seg/seg_t.hpp"

struct MX {
  struct X {
    int pl = 0, pr = 0, s = 0;
    X() {}
    X(char c) {
      if (c == '(') pr = 1, s = 1;
      else pl = -1, s = -1;
    }
    explicit operator PII() const {
      int ls = ceil(-pl, 2), rs = s / 2 + ls;
      if (rs < 0) ls -= rs, rs = 0;
      return {ls, rs};
    }
  };

  X unit() { return {}; }
  X op(const X &a, const X &b) {
    X c(a);
    chmin(c.pl, a.s + b.pl);
    chmax(c.pr, a.s + b.pr);
    c.s += b.s;
    return c;
  }
};

void Yorisou() {
  STR(s);
  seg_t<MX> seg({all(s)});
  INT(Q, a, b, K);
  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(i);
      --i;
      char &c = s[i];
      seg.set(i, c = "()"[c == '(']);
    } else {
      INT(l, r);
      --l;
      Z [ls, rs] = PII(seg.prod(l, r));
      if (((r - l) & 1) or ls + rs > K) Impossible();
      else print(b * ls + rs * a);
    }
  }
}

int main() { Yorisou(); }
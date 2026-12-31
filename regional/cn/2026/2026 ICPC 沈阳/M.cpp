#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/hs.hpp"
#include "YRS/string/sbt.hpp"

void Yorisou() {
  STR(s);
  sbt ss(si(s));
  hash_t hs;
  for (char ch : s) {
    if (ch == '-') {
      if (si(ss)) ss.del(), hs.pop();
      continue;
    }
    Z [pr, nx] = ss.bound(ch);
    hs.ep(ch);
    int n = si(ss) + 1;
    Z eq = [&](int i, int d) {
      return i >= d and hs(i - d, i) == hs(n - d, n);
    };
    Z lcp = [&](int i) -> int {
      if (not i or ss.s[i - 1] != ch) return 0;
      return bina<0>([&](int d) { return eq(i, d); }, 0, n);
    };
    int ls = lcp(pr), rs = lcp(nx), h = max(ls, rs);
    if (h) {
      int d = (h >> 1) + 1;
      u128 kw = ss.tag(ls > rs ? pr : nx);
      ull tg = hs(n - d, n);
      int b = ss.prod([&](int i) {
        if (i >= d and hs(i - d, i) == tg) return 0;
        return ss.tag(i) < kw ? -1 : 1;
      });
      if (eq(b, n - b)) {
        hs.pop();
        continue;
      }
    }
    ss.add(ch, n, pr);
  }
  print(si(ss) ? string(all(ss.s)) : "-");
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
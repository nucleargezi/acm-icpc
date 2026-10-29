#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/conv.hpp"

using T = M99;

struct dat {
  fps b, y, r, by, br, yr;
  void sh(int N) {
    b.resize(N);
    y.resize(N);
    r.resize(N);
    by.resize(N);
    br.resize(N);
    yr.resize(N);
  }
};

void Yorisou() {
  STR(s);
  Z f = [&](Z &f, int l, int r) -> dat {
    if (l + 1 == r) {
      dat rs;
      if (s[l] == 'B') rs.b = {0, 1};
      else if (s[l] == 'Y') rs.y = {0, 1};
      else rs.r = {0, 1};
      return rs;
    }
    int m = (l + r) >> 1;
    Z ls = f(f, l, m), rs = f(f, m, r);
    dat ret{};
    ret.b = ls.b + rs.b + ls.b * rs.b;
    ret.y = ls.y + rs.y + ls.y * rs.y;
    ret.r = ls.r + rs.r + ls.r * rs.r;
    ret.br = ls.br + rs.br + ls.b * rs.r + ls.b * rs.br + ls.br * rs.r +
             ls.by * rs.yr + ls.b * rs.yr + ls.by * rs.r;
    ret.by = ls.by + rs.by + ls.b * rs.y + ls.b * rs.by + ls.by * rs.y;
    ret.yr = ls.yr + rs.yr + ls.y * rs.r + ls.y * rs.yr + ls.yr * rs.r;
    ret.sh(r - l + 1);
    return ret;
  };
  Z [b, y, r, by, br, yr] = f(f, 0, si(s));
  fps sm = b + y + r + by + br + yr;
  T ans = 0;
  int N = si(s);
  FOR(i, 1, N + 1) ans += sm[i] * IC(N, i);
  print(N - ans);
}

int main() { Yorisou(); }
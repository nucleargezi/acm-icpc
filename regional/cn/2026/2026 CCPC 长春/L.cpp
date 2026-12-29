#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  for (char &c : s) c -= '0';
  int N = si(s), c = 0, t = 0, mx = 0;
  int p = -3, l = 0, r = 0;
  FOR(i, N) if (s[i]) {
    ++c;
    t = i - p == 2 ? t + 1 : 1;
    p = i;
    if (chmax(mx, t)) l = i - 2 * t + 2, r = i;
  }
  int rs = 1;
  if (2 * mx > c) rs = 2 * (2 * mx - c) - 1 + (l > 0) + (r + 1 < N);
  else if (c & 1) rs = 2 + (s[0] == 0 and s[N - 1] == 0);
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
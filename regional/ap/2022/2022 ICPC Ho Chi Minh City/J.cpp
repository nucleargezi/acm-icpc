#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou(string s) {
  array<u128, 4> a{}, b{}, c{};
  u128 rs = 0;
  for (char x : s) {
    c.fill(0);
    FOR(s, 4) {
      u128 w = a[s];
      if (s == 0 and x == 'C') c[1] += w;
      if (s == 1 and x == 'P') c[2] += w;
      if (s == 2 and x == 'C') c[3] += w;
    }
    if (x == 'I') c[0] += 1;
    rs += c[3];
    FOR(i, 4) c[i] += b[i];
    a = b, b = c;
  }
  print(rs);
}

int main() {
  for (string s; IN(s), s != "$";) Yorisou(s);
}
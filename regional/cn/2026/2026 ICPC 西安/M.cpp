#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<char> s[4];
  FOR(i, 4) {
    s[i].resize(N);
    for (char &c : s[i]) IN(c);
  }
  int a[4], c[4]{};
  bool d[4]{};
  fill(a, a + 4, 2000);
  FOR(i, N) {
    FOR(k, 4) {
      char x = s[k][i];
      if (x == 'H') {
        ++c[k];
      } else {
        c[k] = 0;
        if (x == 'J') a[k] -= 50;
        if (x == 'A') a[k] -= 100;
        if (x == 'M') a[k] -= 200;
      }
    }
    FOR(k, 4) if (c[k] == 100) {
      FOR(j, 4) if (j != k) a[j] += 30;
      c[k] = 0;
    }
    FOR(k, 4) chmin(a[k], 2000), chmax(a[k], 0);
    FOR(k, 4) d[k] |= a[k] == 0;
  }
  FOR(k, 4) if (d[k]) a[k] = 0;
  print(a[0], a[1], a[2], a[3]);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
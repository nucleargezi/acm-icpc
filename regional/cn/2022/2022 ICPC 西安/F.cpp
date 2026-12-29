#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, a, b);
  chmin(a, b);
  ll s = 0;
  map<int, int> mp;
  FOR(N) {
    STR(t);
    mp.clear();
    for (int x : t) ++mp[x];
    for (var [_, c] : mp) {
      s += c == 3 ? min(b + a, a + a + a) : c == 2 ? min(b, a + a) : a;
    }
  }
  print(s);
}

int main() { Yorisou(); }
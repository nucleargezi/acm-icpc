#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/subseq.hpp"

set<string> f() {
  set<string> se;
  STR(s);
  int n = si(s);
  for (Z &c : s) c -= 'a';
  Z nx = subseq_next(s);
  FOR(i, n) {
    char c = s[i];
    FOR(k, 26) if (nx[i + 1][k] != -1) se.eb(string{char(c + 'a')} + char(k + 'a'));
  }
  return se;
}

void Yorisou() {
  Z l = f(), r = f();
  map<string, int> mp;
  for (var x : l) ++mp[x];
  for (var x : r) ++mp[x];
  for (var [s, c] : mp) if (c == 2) return print(s);
  print("HENG!");
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
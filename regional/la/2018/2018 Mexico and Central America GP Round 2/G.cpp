// https://qoj.ac/contest/4843/problem/27775
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  map<array<int, 26>, int> mp;
  ll rs = 0;
  FOR(N) {
    STR(s);
    array<int, 26> c{};
    for (int x : s) ++c[x - 'a'];
    ++mp[c];
  }
  for (var [a, c] : mp) rs += 1ll * c * c;
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
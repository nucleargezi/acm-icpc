// https://qoj.ac/contest/1540/problem/8332
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  map<int, int> mp;
  FOR(N) {
    INT(x);
    ++mp[x];
  }
  vc<int> v;
  for (var [a, b] : mp) v.ep(b);
  sort(v, greater());
  v.resize(2);
  int a = v[0], b = v[1], s = a | b;
  if (a & b) s |= (1 << topbit(a & b)) - 1;
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
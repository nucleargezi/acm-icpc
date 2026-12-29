#include "YRS/all.hpp"

void A() {
  STR(s);
  for (char &c : s) c -= '0';
  reverse(s);
  vc<string> rs(9);
  FOR(i, 9) rs[i] += char(i + 'a');
  s.resize(17, '0');
  FOR(i, 17) if (s[i]) rs[s[i] - 1] += char(i + 'a' + 9);
  print(9);
  FOR(i, 9) print(rs[i]);
}

void B() {
  INT(N);
  VEC(string, s, N);
  for (Z &s : s) sort(s);
  sort(s);
  string rs(17, '0');
  FOR(i, N) {
    FOR(k, 1, si(s[i])) {
      int x = s[i][k] - 9 - 'a';
      rs[x] = '0' + i + 1;
    }
  }
  while (si(rs) and rs.back() == '0') pop(rs);
  reverse(rs);
  print(rs);
}

void Yorisou() {
  INT(Q, op);
  FOR(Q) op == 1 ? A() : B();
}

int main() { Yorisou(); }
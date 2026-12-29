// https://qoj.ac/contest/4841/problem/27758
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

char kb[5][12]{};
map<char, PII> mp;

void Yorisou() {
  string s, t;
  getline(s);
  getline(t);
  int N = si(s);

  vc<string> rs;
  string st, pa;
  Z f = [&](Z &f, int n) -> void {
    if (n == N) {
      if (st == t) rs.ep(pa);
      return;
    }
    char c = s[n];
    st += c, pa += 'o';
    if (t.starts_with(st)) f(f, n + 1);
    pop(st), pop(pa);
    
    pa += 'f', f(f, n + 1), pop(pa);

    Z [x, y] = mp[c];
    FOR(i, -1, 2) FOR(k, -1, 2) if ((i or k) and kb[x + i][y + k]) {
      char wa = kb[x + i][y + k];
      st += wa, pa += 'w';
      if (t.starts_with(st)) f(f, n + 1);
      pop(st), pop(pa);

      st += wa, st += c, pa += 'l';
      if (t.starts_with(st)) f(f, n + 1);
      pop(st), pop(st), pop(pa);

      st += c, st += wa, pa += 'r';
      if (t.starts_with(st)) f(f, n + 1);
      pop(st), pop(st), pop(pa);
    }
  };
  print(format("{} {}:", s, t));
  f(f, 0);
  sort(rs);
  for (var s : rs) print(s);
  print();
}

int main() {
  string K = "qwertyuiop";
  FOR(i, si(K)) kb[1][i + 1] = K[i], mp[K[i]] = {1, i + 1};
  K = "asdfghjkl";
  FOR(i, si(K)) kb[2][i + 1] = K[i], mp[K[i]] = {2, i + 1};
  K = "zxcvbnm";
  FOR(i, si(K)) kb[3][i + 1] = K[i], mp[K[i]] = {3, i + 1};
  INT(T);
  FOR(T) Yorisou();
}
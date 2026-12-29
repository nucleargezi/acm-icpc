#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M, Q);
  map<string, array<array<bool, 26>, 2>> mp;
  map<int, array<int, 2>> c;
  set<int> sh, rs;
  FOR(Q) {
    STR(s);
    CH(ch);
    int t = ch - 'A';
    STR(st);
    INT(ti);
    if (ti >= 240) continue;
    if (not mp[s][0][t]) ++c[t][0], mp[s][0][t] = 1;
    if (st == "AC" and not mp[s][1][t]) mp[s][1][t] = 1, ++c[t][1];
    if (c[t][1] >= 50 or c[t][1] * 5 >= c[t][0]) sh.eb(t);
    else if (sh.contains(t)) rs.eb(t);
  }
  string s;
  for (char x : rs) s += 'A' + x;
  print(s.empty() ? "-" : s);
}

int main() { Yorisou(); }
// https://qoj.ac/contest/4842/problem/27761
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

bool ok(var s) {
  int ms = 0;
  for (char c : s) {
    if (c != 'A' and c != 'T') return 0;
    ms |= 1 + (c == 'T');
  }
  return ms == 3;
}

string re(string s) {
  for (char &c : s) c = "AT"[c == 'A'];
  return s;
}

void Yorisou() {
  STR(s);
  int N = si(s);
  set<string> se;
  vc<string> st;
  FOR(i, N - 10 + 1) {
    string ss = s.substr(i, 10);
    if (ok(ss)) se.eb(ss), st.ep(re(ss));
  }
  int c = 0;
  for (var s : st) c += se.contains(s);
  print(c);
}

int main() {
  INT(Q);
  FOR(Q) Yorisou();
}
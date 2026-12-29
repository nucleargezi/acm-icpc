#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  string s;
  getline(s);
  istringstream cin(s);
  unordered_set<string> se;
  INT(N);
  FOR(N) {
    STR(s);
    se.eb(s);
  }
  int rs = 0;
  while (cin >> s) {
    while (si(s) and not isalpha(s.back())) pop(s);
    for (char &c : s) c = tolower(c);
    rs += se.eb(s).se;
  }
  print(rs);
}

int main() { Yorisou(); }
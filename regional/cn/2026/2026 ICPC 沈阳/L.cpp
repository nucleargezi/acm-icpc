#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  string st;
  for (char c : s) {
    if (c == '-') {
      if (si(st)) pop(st);
    } else {
      if (st.back() != c and (si(st) < 2 or st.end()[-2] != c)) st += c;
    }
  }
  print(st.empty() ? "-" : st);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
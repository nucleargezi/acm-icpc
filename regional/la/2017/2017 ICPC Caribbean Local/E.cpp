#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  if (s[0] == '-') {
    s.erase(bg(s));
    sort(s, greater());
    print("-" + s);
  } else {
    sort(s);
    if (s[0] == '0' and si(s) > 1) {
      for (Z &c : s) if (c != '0') {
        swap(s[0], c);
        break;
      }
    }
    print(s);
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
#include "YRS/all.hpp"
#include "YRS/string/match_sqrt.hpp"

void Yorisou() {
  INT(N, M);
  match_sqrt s(N, [&](int i) { 
    CH(c);
    c -= 'a';
    return c;
  });
  int rs = 0;
  FOR(M) {
    CH(c);
    c -= 'a';
    rs += s.add(c);
  }
  print(rs);
}

int main() { Yorisou(); }
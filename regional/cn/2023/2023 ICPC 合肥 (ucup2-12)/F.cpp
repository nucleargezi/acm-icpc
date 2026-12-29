#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  map<string, int> mp;
  FOR(N) {
    STR(s);
    ++mp[s];
  }
  for (var [s, c] : mp) if (c * 2 > N) return print(s);
  print("uh-oh");
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  map<string, string> mp;
  INT(N, Q);
  FOR(N) {
    STR(s, t);
    mp[s] = t;
  }
  FOR(Q) {
    STR(s);
    print(mp.contains(s) ? mp[s] : "NULL");
  }
}

int main() { Yorisou(); }
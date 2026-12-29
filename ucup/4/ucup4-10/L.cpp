#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  string s[3];
  FOR(i, 3) cin >> s[i];
  FOR(i, 3) if (s[i] == "cerc") return YES(), print(1), print(i + 1);
  FOR(i, 3) FOR(k, 3) if (i != k) {
    if (s[i] + s[k] == "cerc") return YES(), print(2), print(i + 1, k + 1);
  }
  FOR(i, 3) FOR(k, 3) FOR(j, 3) if (i != k and i != j and k != j) {
    if (s[i] + s[k] + s[j] == "cerc") return YES(), print(3), print(i + 1, k + 1, j + 1);
  }
  NO();
}

int main() { Yorisou(); }
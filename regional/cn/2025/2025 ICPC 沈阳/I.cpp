#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<set<int>> se(410);
  FOR(N) {
    INT(a, b, c);
    --a;
    print(se[a].eb(b).se and (c < 240 or si(se[a]) <= 3) ? b : 0);
  }
}

int main() { Yorisou(); }
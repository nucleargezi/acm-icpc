#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/line_inte.hpp"

using T = M11;
const fps f{0, 2, 10, 32, 94, 252, 638, 1524, 3494, 7732, 16686, 35284};

void Yorisou() {
  INT(Q);
  FOR(Q) {
    INT(N);
    print(line_inte(f, N - 1));
  }
}

int main() { Yorisou(); }
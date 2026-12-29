#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/barrett.hpp"

using T = uint;

void Yorisou() {
  INT(P, Q);
  const barrett M(P);
  FOR(Q) {
    UINT(a, b, c, d);
    if (M(a + b) != M(c + d)) {
      print(-1);
      continue;
    }
    T in = M.pow(M(a + b), P - 2), s = 0;
    a = M(a, in), c = M(c, in);
    for (T w = 1; M(a - c + P) >= w; w <<= 1, ++s) a = M(a, 2);
    print(s);
  }
}

int main() { Yorisou(); }
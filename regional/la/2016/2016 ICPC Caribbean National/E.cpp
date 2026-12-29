#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;

void Yorisou() {
  for (ll R, N; IN(R, N), R and N;) {
    re x = pi / N;
    print(re(N) * R * R * tan(x) * cos(2 * x));
  }
}

int main() { Yorisou(); }
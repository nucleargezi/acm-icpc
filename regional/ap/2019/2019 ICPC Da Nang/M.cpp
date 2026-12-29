#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(a, b, c, N);
  NO(min({a, b, c}) == 0 or N < 3 or a + b + c < N);
}

int main() { Yorisou(); }
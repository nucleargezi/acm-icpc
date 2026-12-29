// https://qoj.ac/contest/4842/problem/27763
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void yes(bool o = 1) { print(o ? "Yes." : "No."); }
void no(bool o = 1) { yes(not o); }

void Yorisou() {
  INT(N);
  VEC(PII, f, N);
  for (var [p, c] : f) if (p % 4 == 3) if (c & 1) return no();
  yes();
}

int main() { Yorisou(); }
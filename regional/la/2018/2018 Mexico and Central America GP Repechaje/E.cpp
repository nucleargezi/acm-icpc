// https://qoj.ac/contest/4844/problem/27783
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/SA/lcs.hpp"

void Yorisou() {
  INT(N);
  string s, t;
  FOR(N) {
    INT(x);
    s += x;
  }
  FOR(N) {
    INT(x);
    t += x;
  }
  Z [a, b, c, d] = lcs(s, t);
  print(b - a);
}

int main() { Yorisou(); }
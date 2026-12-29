// https://qoj.ac/contest/4847/problem/27823
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  string s;
  Z f = [&](Z &f, char c, char fa) -> void {
    if (c != '(') return s += c, void();
    CH(op);
    bool ls = fa == '*' and op == '+';
    if (ls) s += '(';
    for (int t = 0; ; ++t) {
      CH(x);
      if (x == ')') break;
      if (t) s += op;
      f(f, x, op);
    }
    if (ls) s += ')';
  };
  CH(c);
  f(f, c, 0);
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
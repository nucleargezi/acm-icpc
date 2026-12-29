#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/al/m/add_div.hpp"

using X = Add_div::X;

void Yorisou() {
  INT(N);
  string s(N, '0');
  Add_div g;
  X f = g.unit();
  FOR(i, N) {
    INT(x);
    f = g.op(f, g.div(2));
    f = g.op(f, g.add(x));
    var [a, b, c] = f;
    if (c > 0 or (c == 0 and a > 0)) s[i] = '+';
    else if (c < 0) s[i] = '-';
  }
  print(s);
}

int main() { Yorisou(); }
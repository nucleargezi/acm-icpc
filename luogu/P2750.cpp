#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/young_tableaux.hpp"

void Yorisou() {
  CH(op);
  young_order g(vi(5, 5));
  if (op == 'N') {
    INT(N);
    Z f = g.kth(N - 1);
    string s;
    for (int x : f) s += char('A' + x);
    print(s);
  } else {
    STR(s);
    vc<int> a{all(s)};
    for (Z &x : a) x -= 'A';
    print(g.rank(a) + 1);
  }
}

int main() { Yorisou(); }
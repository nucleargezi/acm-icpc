// https://qoj.ac/contest/4852/problem/27869
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

ll f(ll x) { return x * (x - 1) * (x - 2) / 6; }

ll ff(ll x) { return x * (x - 1) / 2; }

void Yorisou() {
  INT(Q);
  set<int> o, e;
  FOR(Q) {
    CH(op);
    if (op == 'q') {
      print(f(si(e)) + si(e) * ff(si(o)));
    } else if (op == 'i') {
      INT(x);
      (x & 1 ? o : e).eb(x);
    } else {
      INT(x);
      Z &se = x & 1 ? o : e;
      if (Z it = se.find(x); it != ed(se)) se.erase(it);
    }
  }
}

int main() { Yorisou(); }
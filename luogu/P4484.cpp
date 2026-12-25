#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/young_tableaux.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  T s;
  vc<int> st;
  Z f = [&](Z &f, int n) -> void {
    N -= n, st.ep(n);
    if (not N) {
      T x = young_tableaux<T>(st);
      s += x * x * st[0];
    } else {
      FOR(i, 1, n + 1) if (i <= N) f(f, i);
    }
    N += n, pop(st);
  };
  FOR(i, 1, N + 1) f(f, i);
  print(s * ifac(N));
}

int main() { Yorisou(); }
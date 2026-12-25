// https://qoj.ac/contest/520/problem/1290
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;

void Yorisou() {
  INT(N);
  vi a[2]{vi(N), vi(N)};
  FOR(i, N) IN(a[0][i], a[1][i]);
  Z f = [&](const vi &a) -> re {
    vc<PLL> st;
    for (ll x : a) {
      ll c = 1;
      while (si(st) and st.back().fi * c > x * st.back().se) {
        Z [s, k] = pop(st);
        x += s, c += k;
      }
      st.ep(x, c);
    }
    re rs = 0;
    for (int i = 0; var [s, c] : st) {
      re x = re(s) / c;
      FOR(c) {
        re d = a[i++] - x;
        rs += d * d;
      }
    }
    return rs;
  };
  print(f(a[0]) + f(a[1]));
}

int main() { Yorisou(); }
// https://qoj.ac/contest/4842/problem/27759
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

ll f[20]{1}, p[20];

void Yorisou() {
  STR(s);
  int N = si(s), d = 0, c[10]{};
  for (int x : s) ++c[x - '0'], d += x - '0';
  ll cc = f[N];
  for (int x : c) cc /= f[x];
  print(cc, i128(cc) * d / N * p[N]);
}

int main() {
  FOR(i, 1, 20) f[i] = f[i - 1] * i, p[i] = p[i - 1] * 10 + 1;
  INT(T);
  FOR(T) Yorisou();
}
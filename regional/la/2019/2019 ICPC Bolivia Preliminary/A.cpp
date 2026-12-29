// https://qoj.ac/contest/4848/problem/27824
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"
#include "YRS/line/mat_ar.hpp"

using T = M11;
using A = mat_ar<T, 26>;

void Yorisou() {
  STR(bs);
  T f[26];
  for (int x : bs) f[x - 'a'] += 1;
  LL(K, N);
  A a(1);
  FOR(K) {
    CH(c);
    STR(s);
    int i = c - 'a';
    a[i][i] = 0;
    for (int x : s) {
      x -= 'a';
      a[i][x] += 1;
    }
  }
  a = a.pow(N);
  T s;
  FOR(i, 26) FOR(k, 26) s += f[i] * a[i][k];
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
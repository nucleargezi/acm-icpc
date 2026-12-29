// https://qoj.ac/contest/4845/problem/27791
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/binom.hpp"

using T = Mint<986444689>;

void Yorisou() {
  INT(N, K);
  string s;
  getline(s);
  int x;
  map<int, int> tp;
  for (stringstream cin(s); cin >> x;) tp[x - 1] = 1;
  getline(s);
  for (stringstream cin(s); cin >> x;) tp[x - 1] = 2;
  for (var [a, b] : tp) K -= b;
  print(C(N + K - 1, N - 1));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
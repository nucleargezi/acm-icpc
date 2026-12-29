// https://qoj.ac/contest/4848/problem/27832
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

constexpr int c[10]{6, 2, 5, 5, 4, 5, 6, 4, 7, 6};

void Yorisou() {
  INT(N);
  int m = N / 7 + 1;
  string s;
  FOR_R(i, m) FOR(k, i == m - 1, 10) if (c[k] + i * 7 > N) {
    s += char('0' + k), N -= c[k];
    break;
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
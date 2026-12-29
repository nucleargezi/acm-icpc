// https://qoj.ac/contest/4846/problem/27805
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/binom.hpp"

using T = M11;

constexpr int N = 2'000'000;

void Yorisou() {
  vc<T> f{1, 0};
  FOR(i, 2, N) f.ep((f[i - 1] + f[i - 2]) * (i - 1));

  string s;
  INT(Q);
  FOR(Q) {
    getline(s);
    stringstream cin(s);
    int c = 0;
    for (; cin >> s; ++c);
    print(fac(c) - f[c] - f[c - 1]);
  }
}

int main() { Yorisou(); }
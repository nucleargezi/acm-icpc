// https://qoj.ac/contest/4841/problem/27750
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/nt/bigint/big.hpp"

using T = bigint;

string mk(T co, int a, int b) {
  string s = co == 1 ? "" : co.to_string();
  if (a) {
    s += "x";
    if (a > 1) s += '^' + to_string(a);
  }
  if (b) {
    s += 'y';
    if (b > 1) s += '^' + to_string(b);
  }
  return s;
}

void Yorisou() {
  vc<T> fa(101, 1);
  FOR(i, 1, 101) fa[i] = fa[i - 1] * i;

  INT(Q);
  FOR(Q) {
    string s;
    INT(N);
    FOR(i, N + 1) {
      s += mk(fa[N] / (fa[i] * fa[N - i]), N - i, i) + '+';
    }
    pop(s);
    if (s.empty()) s = "1";
    print(s);
  }
}

int main() { Yorisou(); }
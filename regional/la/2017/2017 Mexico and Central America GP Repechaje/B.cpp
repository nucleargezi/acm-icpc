// https://qoj.ac/contest/4841/problem/27749
#include "YRS/all.hpp"
#include "YRS/string/bwt.hpp"

void Yorisou() {
  cin.tie(0)->sync_with_stdio(0);
  for (string s; cin >> s;) print(ibwt(s));
}

int main() { Yorisou(); }
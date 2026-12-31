// https://qoj.ac/contest/4549/problem/25762
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  for (int N; IN(N), N;) [&]() {
    STR(s);
    FOR_R(i, 1, N) if (s.substr(0, i) == s.substr(N - i, i)) {
      FOR(k, i, N) s += s[k];
      return print(s);
    }
    print(s + s);
  }();
}

int main() { Yorisou(); }
// https://qoj.ac/contest/4851/problem/27866
#include "YRS/all.hpp"

void Yorisou() {
  for (int N; cin >> N;) {
    VEC(string, s, N);
    sort(s);
    int M = si(s[0]), rs = 0;
    FOR(i, 1, N) {
      FOR(k, M) {
        if (s[i - 1][k] == s[i][k]) ++rs;
        else break;
      }
    }
    print(rs);
  }
}

int main() { Yorisou(); }
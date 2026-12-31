#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(string, s, N);
  bool vis[10][10]{};
  FOR(i, N) {
    int p = 0;
    while (s[i][p] == '.') ++p;
    if (i == 0) {
      FOR(k, N) vis[i][k] = 1;
      FOR(k, N) vis[k][p] = 1;
      continue;
    }
    char c = s[i][p];
    Z f = [&](Z &f, int i, int k) -> void {
      if (i < 0 or k < 0 or i >= N or k >= N or s[i][k] != '.' or not vis[i][k]) return;
      s[i][k] = c;
      f(f, i - 1, k);
      f(f, i, k + 1);
      f(f, i, k - 1);
    };
    f(f, i, p - 1);
    f(f, i, p + 1);
    f(f, i - 1, p);
    FOR(k, N) vis[i][k] = 1;
    FOR(k, N) vis[k][p] = 1;
  }
  for (var s : s) print(s);
}

int main() { Yorisou(); }
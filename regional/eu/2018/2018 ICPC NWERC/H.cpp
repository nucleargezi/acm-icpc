// https://qoj.ac/contest/520/problem/1297
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, c, b);
  string s(N, '0');
  vc<char> vis(N, 1);
  FOR(b) {
    INT(x);
    --x;
    vis[x] = 0;
  }
  if (c & 1) {
    --c;
    if (vis[0]) vis[0] = 0, s[0] = '1';
    else vis[N - 1] = 0, s[N - 1] = '1';
  }
  FOR(i, 1, N - 1) if (c and vis[i] and s[i - 1] == '0' and s[i + 1] == '0') {
    vis[i] = 0;
    s[i] = '1';
    c -= 2;
  }
  print(s);
}

int main() { Yorisou(); }
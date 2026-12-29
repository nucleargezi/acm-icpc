#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  set<pair<ll, int>> se;
  vc<char> vis(N);
  FOR(i, N) if (a[i] > 0) se.eb(a[i], i), vis[i] = 1;
  int di = 0;
  
  FOR(Q) {
    ++di;
    while (si(se) and bg(se)->fi <= di) {
      vis[bg(se)->se] = 0, se.extract(bg(se));
    }
    INT(x, w);
    if (x and w > 0) {
      --x;
      if (vis[x]) {
        se.extract({a[x], x});
        chmax(a[x], w + di);
      } else {
        a[x] = w + di;
        vis[x] = 1;
      }
      se.eb(a[x], x);
    }
    print(si(se));
  }
  fill(all(a), 0);
  for (Z [w, i] : se) a[i] = w - di;
  print(a);
}

int main() { Yorisou(); }
// https://qoj.ac/contest/4549/problem/25764
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  for (int N, M; IN(N, M), N;) [&]() {
    VEC(string, s, N);
    for (Z &s : s) for (Z &x : s) x = x == '.';
    FOR(i, 1, N) FOR(k, 1, M) {
      if (s[i][k] ^ s[i - 1][k] ^ s[i][k - 1] ^ s[i - 1][k - 1]) {
        return print(-1);
      }
    }
    set<int> d;
    map<int, vc<int>> a, b;
    FOR(i, N) FOR(k, M) {
      a[i << 1 | s[i][k]].ep(k);
      b[k << 1 | s[i][k]].ep(i);
    }
    int mx = 0;
    for (Z mp : {move(a), move(b)}) for (Z &[_, v] : mp) {
      sort(v);
      int c = 0;
      for (int pr = -2; int x : v) {
        if (x != pr + 1) c = 1;
        else ++c;
        pr = x;
        chmax(mx, c);
      }
      FOR(i, 1, si(v)) {
        int x = v[i] - v[i - 1] - 1;
        if (x) d.eb(x);
      }
    }
    int c = si(d);
    if (c == 1) {
      int x = *bg(d);
      print(x != mx ? -1 : x);
    } else {
      print(c > 1 ? -1 : 0);
    }
  }();
}

int main() { Yorisou(); }
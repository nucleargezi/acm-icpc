#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/ptable.hpp"

const Z [pr, vis, mp] = []() {
  constexpr int N = 1'000'000'1;
  vc<int> pt = ptable(N - 1), mp(N);
  vc<char> vis(N);
  for (int x : pt) {
    vis[x] = 1;
    FOR(i, x, N, x) chmax(mp[i], x);
  }
  return tuple{move(pt), move(vis), move(mp)};
}();

void Yorisou() {
  INT(N);
  int s = 0;
  FOR(N) {
    INT(x);
    if (x == 0 or s == -1) {
      continue;
    } else if (x == 1) {
      s = -1;
    } else if (not vis[x]) {
      ++s;
    } else {
      bool ok = 0;
      FOR(i, 4, 200) {
        if (x - i <= i) break;
        if (not vis[i] and mp[x - i] > i) {
          ok = 1;
          break;
        }
      }
      if (ok) s += 2;
      else s = -1;
    }
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
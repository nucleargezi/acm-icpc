// https://qoj.ac/contest/4549/problem/25765
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  for (int N; IN(N), N;) [&]() -> void {
    vc<PII> es(N - 1);
    vc<int> p(N, -1);
    FOR(i, 1, N) {
      INT(x, w);
      --x;
      p[i] = x;
      es[i - 1] = {w, i};
    }
    sort(es);
    vc<int> s;
    vc<u8> vis(N);
    vis[0] = 1;
    for (int c = 0; Z [w, i] : es) {
      int k = si(s);
      while (not vis[i]) s.ep(i), vis[i] = 1, i = p[i], ++c;
      reverse(bg(s) + k, ed(s));
      if (c > w + 1) return no();
    }
    for (int &x : s) ++x;
    yes();
    print(s);
  }();
}

int main() { Yorisou(); }
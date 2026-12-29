// https://qoj.ac/contest/4846/problem/27811
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"
#include "YRS/ds/basic/dlx.hpp"

void Yorisou() {
  INT(W, H, N);
  vc<char> ch(N);
  vc<T3<int>> a(N);
  retsu<int> mp(H + 1, W + 1);
  int sm = 0;
  FOR(i, N) {
    CH(c);
    INT(x, y, s);
    --x, --y;
    ch[i] = c, a[i] = {x, y, s}, sm += s;
    ++mp[x + 1][y + 1];
  }
  if (sm != H * W) return print("NO MAP");
  mp.pres();

  vc<T5<int>> dat;
  FOR(i, N) {
    Z [x, y, s] = a[i];
    FOR(h, 1, min(H, s) + 1) if (s % h == 0) {
      int w = s / h;
      if (w > W) continue;
      FOR(lx, max(0, x - h + 1), min(x, H - h) + 1)
        FOR(ly, max(0, y - w + 1), min(y, W - w) + 1)
          if (mp.prod(lx, lx + h, ly, ly + w) == 1)
            dat.ep(i, lx, lx + h, ly, ly + w);
    }
  }

  dlx g(si(dat), H * W);
  FOR(id, si(dat)) {
    Z [i, lx, rx, ly, ry] = dat[id];
    FOR(x, lx, rx) FOR(y, ly, ry) g.add(id, x * W + y);
  }
  if (not g.slv()) return print("NO MAP");

  vc<string> rs(H, string(W, 0));
  for (int id : g.ans) {
    Z [i, lx, rx, ly, ry] = dat[id];
    FOR(x, lx, rx) FOR(y, ly, ry) rs[x][y] = ch[i];
  }
  for (Z &s : rs) print(s);
}

int main() { Yorisou(); }
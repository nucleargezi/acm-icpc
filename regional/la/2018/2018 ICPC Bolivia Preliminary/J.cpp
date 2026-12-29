#include "YRS/all.hpp"

void Yorisou() {
  cin.tie(0)->sync_with_stdio(0);
  for (int M, G, C; cin >> M >> G >> C;) {
    vc<vc<int>> se, g;
    FOR(C) {
      INT(n);
      VEC(int, s, n);
      for (int &x : s) --x;
      se.ep(s);
    }
    FOR(G) {
      INT(n);
      VEC(int, s, n);
      for (int &x : s) --x;
      g.ep(s);
    }

    PII rs{0, 0};
    FOR(s, 1 << M) {
      bool ok = 1;
      for (var se : se) if (ok) {
        int c = 0;
        for (int x : se) c += s >> x & 1;
        if (c > 1) ok = 0;
      }
      if (not ok) continue;
      int lk = 0;
      for (var se : g) for (int x : se) if (s >> x & 1) {
        ++lk;
        break;
      }
      chmax(rs, PII{lk, -pc(s)});
    }
    Z [lk, n] = rs;
    print(lk, -n);
  }
}

int main() { Yorisou(); }
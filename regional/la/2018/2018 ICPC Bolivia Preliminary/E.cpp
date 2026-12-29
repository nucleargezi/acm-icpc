#include "YRS/all.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/basic/hashmap.hpp"

void Yorisou() {
  cin.tie(0)->sync_with_stdio(0);
  int em[9][9]{}, vm[9][9]{}, tt = 0;
  FOR(a, 9) FOR(b, a + 1, 9) {
    if (((a / 3 + b / 3) & 1) or ((a % 3 + b % 3) & 1)) {
      em[a][b] = em[b][a] = 1 << tt++;
      vm[a][b] = vm[b][a] = (1 << a) | (1 << b);
    }
  }
  FOR(a, 9) FOR(b, a + 1, 9) if (not em[a][b]) {
    int w = (a + b) >> 1;
    em[a][b] = em[b][a] = em[a][w] | em[w][b];
    vm[a][b] = vm[b][a] = (1 << a) | (1 << w) | (1 << b);
  }

  hashmap<int> mp(1 << 19);
  Z f = [&](Z &f, int a, int vis, int ne, int es, int hs) -> void {
    if (es and vis == ne) {
      int &r = mp[es];
      if (not r) r = hs;
    }
    FOR(b, 9) if (~vis >> b & 1) {
      f(f, b, vis | 1 << b, ne | vm[a][b], es | em[a][b], hs * 10 + b + 1);
    }
  };
  FOR(a, 9) f(f, a, 1 << a, 1 << a, 0, a + 1);

  for (int M; cin >> M;) {
    int e = 0;
    FOR(M) {
      INT(a, b);
      --a, --b;
      e |= em[a][b];
    }
    int x = mp.get(e, 0);
    if (not x) {
      NO();
    } else {
      vc<int> s;
      for (; x; x /= 10) s.ep(x % 10);
      reverse(s);
      YES();
      print(s);
    }
  }
}

int main() { Yorisou(); }
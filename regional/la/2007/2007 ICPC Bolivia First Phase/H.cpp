#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/sht/dij.hpp"

using G = vc<vc<edge_w<int>>>;

void Yorisou() {
  for (int M; IN(M), M;) {
    G g[2]{G(26), G(26)};
    FOR(M) {
      CH(op, dir, f, t);
      INT(c);
      f -= 'A', t -= 'A';
      int i = op == 'M';
      g[i][f].ep(t, c);
      if (dir == 'B') g[i][t].ep(f, c);
    }
    CH(s, t);
    Z a = dij<int>(g[0], s - 'A').fi, b = dij<int>(g[1], t - 'A').fi;
    int d = inf<int>;
    vc<char> rs;
    FOR(i, 26) if (a[i] != inf<int> and b[i] != inf<int>) {
      if (chmin(d, a[i] + b[i])) rs.clear(), rs.ep(i + 'A');
      else if (d == a[i] + b[i]) rs.ep(i + 'A');
    }
    if (rs.empty()) print("You will never meet.");
    else print(d, rs);
  }
}

int main() { Yorisou(); }
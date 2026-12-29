#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

bool ins(ll x, ll y, ll r, ll a, ll b) {
  a -= x, b -= y;
  a *= a, b *= b;
  return a + b <= r * r;
}

void Yorisou() {
  INT(Q);
  vc<tuple<bool, int, int, int, int, char>> g;
  FOR(Q) {
    STR(op);
    if (op == "Circle") {
      INT(a, b, r);
      CH(col);
      g.ep(0, a, b, r, 0, col);
    } else if (op == "Rectangle") {
      INT(a, c, b, d);
      CH(col);
      g.ep(1, a, b, c, d, col);
    } else {
      INT(a, c, b, d);
      vc<string> rs(d - c + 1, string(b - a + 1, '.'));
      FOR(i, a, b + 1) FOR(k, c, d + 1) {
        for (int t = si(g) - 1; t >= 0; --t) {
          int op = get<0>(g[t]);
          if (op == 0) {
            var [op, x, y, r, _, col] = g[t];
            if (ins(x, y, r, i, k)) {
              rs[d - c - (k - c)][i - a] = col;
              break;
            }
          } else {
            var [op, _a, _b, _c, _d, col] = g[t];
            if (i >= _a and i <= _b and k >= _c and k <= _d) {
              rs[d - c - (k - c)][i - a] = col;
              break;
            }
          }
        }
      }
      for (var s : rs) print(s);
    }
  }
}

int main() { Yorisou(); }
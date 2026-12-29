#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

enum X { a, b, c, d, e, f };

int t;
int mt[9][7];

void se(int a, int b, int c) {
  mt[t][a] = 1;
  mt[t][b] = 1;
  mt[t][6] = c;
  ++t;
}

constexpr int in = -114514;
void gauss(int x[6]) {
  vc<int> ls;
  FOR(i, 100000) {
    fill(x, x + 6, in);
    x[0] = i;
    FOR(6) {
      FOR(i, 9) {
        ls.clear();
        FOR(k, 6) {
          if (mt[i][k]) ls.ep(k);
        }
        if (x[ls[0]] == in and x[ls[1]] == in) continue;
        if (x[ls[0]] != in and x[ls[1]] != in) continue;
        if (x[ls[0]] == in) swap(ls[0], ls[1]);
        x[ls[1]] = mt[i][6] - x[ls[0]];
      }
    }
    bool ok = 1;
    FOR(i, 6) if (x[i] < 0) ok = 0;
    if (not ok) continue;
    FOR(i, 9) {
      if (not ok) break;
      int sm = 0;
      FOR(k, 6) if (mt[i][k]) sm += x[k];
      ok &= sm == mt[i][6];
    }
    if (ok) return;
  }
}

void Yorisou() {
  INT(N);
  int n = N / 3;
  vc<PLL> p(N);
  for (Z &[x, y] : p) IN(x, y), --x, --y;
  vc<int> v[3][3];
  int sz[3][3];
  FOR(i, N) {
    var [x, y] = p[i];
    v[x / n][y / n].ep(i);
  }
  FOR(i, 3) FOR(k, 3) sz[i][k] = si(v[i][k]);
  se(a, b, sz[0][0]);
  se(c, d, sz[0][1]);
  se(e, f, sz[0][2]);
  se(c, f, sz[1][0]);
  se(a, e, sz[1][1]);
  se(b, d, sz[1][2]);
  se(d, e, sz[2][0]);
  se(b, f, sz[2][1]);
  se(a, c, sz[2][2]);

  int x[6];
  gauss(x);
  print((1ll * n * n) << 3);
  vc<T3<int>> rs;
  int s = x[0];
  FOR(s) rs.ep(pop(v[0][0]), pop(v[1][1]), pop(v[2][2]));
  s = x[1];
  FOR(s) rs.ep(pop(v[0][0]), pop(v[1][2]), pop(v[2][1]));
  s = x[2];
  FOR(s) rs.ep(pop(v[0][1]), pop(v[1][0]), pop(v[2][2]));
  s = x[3];
  FOR(s) rs.ep(pop(v[0][1]), pop(v[1][2]), pop(v[2][0]));
  s = x[4];
  FOR(s) rs.ep(pop(v[0][2]), pop(v[1][1]), pop(v[2][0]));
  s = x[5];
  FOR(s) rs.ep(pop(v[0][2]), pop(v[1][0]), pop(v[2][1]));
  for (var [a, b, c] : rs) print(a + 1, b + 1, c + 1);
}

int main() { Yorisou(); }
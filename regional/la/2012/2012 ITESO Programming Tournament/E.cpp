// https://qoj.ac/contest/4851/problem/27861
#include "YRS/all.hpp"

int mp[8][8], cp[8][8], t = 0;

bool ins(int a, int b) { return min(a, b) >= 0 and max(a, b) < 8; }

struct X {
  int x, y;
  char op;
  void re() {
    STR(s);
    op = s[0];
    y = s[1] - 'a', x = s[2] - '1';
    mp[x][y] = t++;
  }

  bool at(int a, int b) {
    Z T = [&]() -> bool {
      if (b == y) {
        FOR(i, x + 1, 8) {
          if (i == a) return 1;
          else if (mp[i][y] != -1) break;
        }
        FOR_R(i, x) {
          if (i == a) return 1;
          else if (mp[i][y] != -1) break;
        }
      }
      if (a == x) {
        FOR(i, y + 1, 8) {
          if (i == b) return 1;
          else if (mp[a][i] != -1) break;
        }
        FOR_R(i, y) {
          if (i == b) return 1;
          else if (mp[a][i] != -1) break;
        }
      }
      return 0;
    };
    Z B = [&]() -> bool {
      FOR(dx, -1, 2, 2) FOR(dy, -1, 2, 2) FOR(i, 1, 8) {
        int c = x + dx * i, d = y + dy * i;
        if (not ins(c, d)) break;
        if (a == c and b == d) return 1;
        if (mp[c][d] != -1) break;
      }
      return 0;
    };
    if (op == 'P') {
      return a == x - 1 and abs(b - y) == 1;
    } else if (op == 'T') {
      return T();
    } else if (op == 'B') {
      return B();
    } else if (op == 'R') {
      return T() or B();
    } else {
      FOR(i, -1, 2) FOR(k, -1, 2) if (x + i == a and y + k == b) return 1;
    }
    return 0;
  }
};

void Yorisou() {
  for (int N; cin >> N;) {
    memset(mp, -1, sizeof(mp));
    t = 0;
    vc<X> a(N);
    FOR(i, N) a[i].re();
    X p;
    p.re();
    bool f = 0;
    FOR(i, N) f |= a[i].at(p.x, p.y);
    vc<char> vis(N, 1), cv(vis);
    FOR(i, 8) FOR(k, 8) cp[i][k] = mp[i][k];

    FOR(i, -1, 2) FOR(k, -1, 2) if (i or k) {
      int x = p.x + i, y = p.y + k;
      if (not ins(x, y)) continue;
      FOR(i, 8) FOR(k, 8) mp[i][k] = cp[i][k];
      vis = cv;

      if (mp[x][y] != -1) vis[mp[x][y]] = 0;
      mp[x][y] = t - 1;
      mp[p.x][p.y] = -1;

      bool g = 0;
      FOR(i, N) if (vis[i]) g |= a[i].at(x, y);
      f &= g;
    }
    print(f ? "SIM" : "NAO");
  }
}

int main() { Yorisou(); }
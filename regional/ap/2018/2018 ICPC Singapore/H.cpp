#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

struct P {
  int x, y, p[4], st;
  int &operator[](int i) { return p[i]; }
  operator int &() { return st; }
};

void Yorisou() {
  INT(N, M, B);
  vc<P> a(B + 1);
  FOR(i, 1, B + 1) {
    INT(x, y);
    --x, --y;
    a[i].x = x, a[i].y = y;
  }
  vc<int> b(N), c(M);
  FOR(i, 1, B + 1) {
    int k = a[i].y;
    a[i][2] = c[k], c[k] = i;
  }
  FOR(i, M) for (int k = c[i]; k; k = a[k][2]) {
    int &p = b[a[k].x];
    a[k][0] = p;
    if (p) {
      a[p][1] = k;
      if (a[k].y == a[p].y + 1) a[k] |= 1, a[p] |= 2;
    }
    p = k;
  }
  fill(all(c), 0);
  FOR(i, N) for (int k = b[i]; k; k = a[k][0]) {
    int &p = c[a[k].y];
    a[k][2] = p;
    if (p) {
      a[p][3] = k;
      if (a[k].x == a[p].x + 1) a[k] |= 4, a[p] |= 8;
    }
    p = k;
  }

  vc<int> q;
  Z ad = [&](int i) {
    int st = a[i];
    if (i <= 1 or st <= 0 or (st & (st - 1))) return;
    int k = lowbit(st);
    if (not a[i][k ^ 1]) a[i].st = -st, q.ep(i);
  };
  FOR(i, 2, B + 1) ad(i);
  FOR(i, si(q)) {
    int n = q[i], k = lowbit(-a[n]);
    a[a[n][k]] ^= 1 << (k ^ 1);
    FOR(k, 4) {
      int p = a[n][k];
      if (p) a[p][k ^ 1] = a[n][k ^ 1];
    }
    FOR(k, 4) ad(a[n][k]);
  }
  if (si(q) != B - 1) return impossible();
  possible();
  FOR_R(i, si(q)) {
    int n = q[i], k = lowbit(-a[n]);
    print("<>^v"[k], k < 2 ? a[n].x + 1 : a[n].y + 1);
  }
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/basic/retsu.hpp"

constexpr int dx[]{1, -1, 0, 0}, dy[]{0, 0, 1, -1};

void Yorisou() {
  INT(N, M, Q, h);
  retsu<int> a(N, M);
  FOR(i, N) FOR(k, M) {
    CH(c);
    a[i][k] = c - '0';
  }
  
  vc<PII> q;
  FOR(Q) {
    INT(x, y);
    --x, --y;
    if ((++a[x][y]) > h) {
      q.clear(), q.ep(x, y);
      while (si(q)) {
        for (Z [x, y] : q) {
          while (a[x][y] > h) {
            a[x][y] -= 4;
            FOR(d, 4) {
              int xx = x + dx[d], yy = y + dy[d];
              if (xx < 0 or xx >= N or yy < 0 or yy >= M) continue;
              ++a[xx][yy];
            }
          }
        }
        q.clear();
        FOR(i, N) FOR(k, M) if (a[i][k] > h) q.ep(i, k);
      }
    }
  }
  FOR(i, N) {
    FOR(k, M) put(a[i][k]);
    print();
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
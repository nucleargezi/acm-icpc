// https://qoj.ac/contest/4842/problem/27766
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using T = array<array<char, 10>, 10>;

void Yorisou() {
  INT(N, M);
  T a{};
  FOR(i, N) FOR(k, M) IN(a[i][k]);
  bool vs[10][10]{};
  FOR(i, N) FOR(k, M) if (a[i][k] == 'G') vs[i][k] = 1, a[i][k] = '.';
  map<T, int> d;
  d[a] = 0;
  vc<T> q{a};
  FOR(i, si(q)) {
    T a = q[i];
    int ds = d[a];
    bool ok = 1;
    FOR(i, N) if (ok) FOR(k, M) if (a[i][k] == 'B' and ok) {
      if (not vs[i][k]) ok = 0;
    }
    if (ok) return print(ds);
    FOR(i, 1, N - 1) FOR(k, 1, M - 1) if (a[i][k] == 'B') {
      if (a[i - 1][k] == '.' and a[i + 1][k] == '.') {
        Z b = a;
        swap(b[i][k], b[i + 1][k]);
        if (d.try_emplace(b, ds + 1).se) q.ep(b);
        swap(b[i - 1][k], b[i + 1][k]);
        if (d.try_emplace(b, ds + 1).se) q.ep(b);
      }
      if (a[i][k - 1] == '.' and a[i][k + 1] == '.') {
        Z b = a;
        swap(b[i][k], b[i][k + 1]);
        if (d.try_emplace(b, ds + 1).se) q.ep(b);
        swap(b[i][k - 1], b[i][k + 1]);
        if (d.try_emplace(b, ds + 1).se) q.ep(b);
      }
    }
  }
}

int main() { Yorisou(); }
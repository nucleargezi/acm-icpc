// https://qoj.ac/contest/4846/problem/27809
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/ptable.hpp"

constexpr int n = 10;
const Z pt = ptable(30);

void Yorisou() {
  INT(N);
  vc<int> a;
  int sm = 0;
  FOR(N) {
    LL(x);
    int s = 0;
    FOR(i, si(pt)) {
      int e = 0, p = pt[i];
      while (x % p == 0) x /= p, ++e;
      if (e & 1) s |= 1 << i;
    }
    a.ep(s);
    sm ^= s;
  }
  unique(a);

  vc<int> q{sm}, d(1 << n, inf<int>);
  d[sm] = 0;
  FOR(i, si(q)) {
    int n = q[i];
    for (int x : a) if (chmin(d[x ^ n], d[n] + 1)) q.ep(x ^ n);
  }
  print(N - d[0]);
}

int main() { Yorisou(); }
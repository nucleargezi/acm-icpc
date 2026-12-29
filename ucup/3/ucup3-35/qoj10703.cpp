#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

struct re {
  int N, M;
  vc<ll> a;
  re(int N, int M) : N(N), M(M), a(N * M) {}
  ll* operator[](int i) { return a.data() + M * i; }
};

void slv() {
  INT(N, M);
  re a(N, M);
  IN(a.a);
  re f(a), t(a);
  FOR(i, N) FOR(k, M) {
    ll w = 0;
    if (i) w = max(w, f[i - 1][k]);
    if (k) w = max(w, f[i][k - 1]);
    f[i][k] += w;
  }
  FOR(x, N) FOR(y, M) {
    int i = N - x - 1, k = M - y - 1;
    ll w = 0;
    if (i + 1 < N) w = max(w, t[i + 1][k]);
    if (k + 1 < M) w = max(w, t[i][k + 1]);
    t[i][k] += w;
  }
  ll rs = f[N - 1][M - 1];
  FOR(i, N - 1) FOR(k, 1, M) {
    rs = max(rs, f[i][k] + t[i + 1][k - 1]);
  }
  FOR(i, N - 2) FOR(k, 1, M) {
    rs = max(rs, f[i][k] + t[i + 2][k - 1] + a[i + 1][k] + a[i + 1][k - 1]);
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) slv();
}
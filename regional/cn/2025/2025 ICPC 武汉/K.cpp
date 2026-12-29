#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  VEC(int, b, N);
  for (int &x : a) --x;
  for (int &x : b) --x;
  vc<int> p(N << 1), w(N, -1);
  Z ad = [&](int x, int i) {
    int &k = w[x];
    if (k == -1) k = i;
    else p[i] = k, p[k] = i, k = -1;
  };
  FOR(i, N) ad(a[i], i), ad(b[i], i + N);
  if (count(all(w), -1) != N) return print(-1);

  ll s = 0;
  vc<PII> rs;
  FOR(i, N) {
    int x = p[i], y = p[i + N];
    if (x == i + N) continue;
    if (x % N > y % N) swap(x, y);
    int k = x % N;
    if ((x < N) != (p[x] < N)) rs.ep(i, i);
    if (x < N) rs.ep(k, i);
    else rs.ep(i, k);
    s += k - i;
    p[x] = y, p[y] = x;
  }
  print(s, si(rs));
  for (var [a, b] : rs) print(a + 1, b + 1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
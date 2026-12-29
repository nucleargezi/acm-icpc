#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  VEC(int, b, N);
  vc<int> f(N), g(N);
  FOR(i, N) f[a[i] = N - a[i]] = i;
  FOR(i, N) g[b[i] = N - b[i]] = i;
  vc<PII> rs;
  FOR(i, N) {
    if (f[i] >= g[i]) {
      for (int k = i + 1, p = f[i]; k < N; ++k) {
        if (f[k] < p and f[k] >= g[i]) {
          f[i] = f[k];
          swap(a[p], a[f[k]]);
          swap(f[k], p);
          rs.ep(minmax(f[k], p));
        }
      }
    } else return NO();
  }
  YES();
  print(si(rs));
  for (var [a, b] : rs) print(a + 1, b + 1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  map<int, vc<int>> a, b;
  FOR(i, N) FOR(k, M) {
    INT(x);
    a[x].ep(i);
    b[x].ep(k);
  }

  Z f = [&](map<int, vc<int>> &mp) {
    ll rs = 0;
    for (Z &[_, v] : mp) {
      sort(v);
      ll s = SUM<ll>(v), n = si(v), c = 0;
      FOR(i, n) {
        ll x = v[i];
        c += x;
        rs += (i + 1) * x - c + (s - c) - (n - i - 1) * x;
      }
    }
    return rs;
  };
  print(f(a) + f(b));
}

int main() { Yorisou(); }
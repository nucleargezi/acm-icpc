// https://qoj.ac/contest/520/problem/1299
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  LL(s);
  VEC(ll, a, N - 1);
  sort(a, greater());
  ll x = a[0], rs = 0;
  int k = 0;
  for (;;) {
    while (k < N - 1 and a[k] + rs == x) ++k;
    int t = topbit(k);
    ll d = k < N - 1 ? x - a[k] - rs : inf<ll>;
    if (t == 0) rs += d;
    else if (ll c = (s - x) / t; d <= c) {
      rs += d * (t + 1), x += d * t;
    } else {
      rs += s - x + c;
      break;
    }
  }
  print(rs);
}

int main() { Yorisou(); }
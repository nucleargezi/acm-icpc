#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  LL(K);
  VEC(ll, a, N);
  sort(a);
  int l;
  ll s = bina([&](ll x) -> bool {    
    if (x == -1) return 1;
    ll s = 0;
    l = 0;
    FOR(i, N) {
      while (l < N and a[l] < a[i] - x) ++l;
      s += i - l;
      if (s >= K) return 0;
    }
    return s < K;
  }, -1, 1'000'000'01);
  ll sm = 0, rs = 0;
  l = 0;
  Z c = pre_sum(a);
  if (~s) FOR(i, N) {
    while (l < N and a[l] < a[i] - s) ++l;
    sm += i - l;
    rs += (i - l) * a[i] - c[i] + c[l];
  }
  print(rs + (K - sm) * (s + 1));
}

int main() { Yorisou(); }
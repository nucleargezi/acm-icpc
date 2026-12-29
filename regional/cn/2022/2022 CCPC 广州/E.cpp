#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/bit/sbit.hpp"

void Yorisou() {
  INT(N, M);
  vc<int> a(N);
  for (int &x : a) IN(x);
  Z I = argsort(a);
  vc<ll> rs(N, -1);
  ll s = 0, c = 0;
  sbit<int> bit(N);
  for (int i : I) {
    int x = a[i];
    if (c * x + bit.prod(i) - s > M - 2) rs[i] = -1;
    else rs[i] = c * x - s + bit.prod(i);
    s += x;
    ++c;
    bit.add(i, 1);
  }
  for (ll x : rs) print(x);
}

int main() { Yorisou(); }
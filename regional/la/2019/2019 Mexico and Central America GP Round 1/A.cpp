// https://qoj.ac/contest/4845/problem/27790
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/bit/sbit.hpp"

constexpr int lm = 1'000'000 + 114;

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  sbit<int> c(lm);
  sbit<ll> s(lm);
  ll rs = 0;
  int x = a[N - 1];
  c.add(x, 1);
  s.add(x, x);
  FOR_R(i, N - 1) {
    x = a[i];
    int l = 0, r = x - 1;
    ll cc = c.prod(l, r), sm = s.prod(l, r);
    rs += sm - cc * x;
    l = x + 2, r = lm;
    cc = c.prod(l, r), sm = s.prod(l, r);
    rs += sm - cc * x;
    c.add(x, 1);
    s.add(x, x);
  }
  print(rs);
}

int main() { Yorisou(); }
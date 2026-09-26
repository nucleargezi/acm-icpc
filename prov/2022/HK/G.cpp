#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/SA/SA.hpp"
#include "YRS/string/manacher.hpp"
#include "YRS/ds/bit/sbit.hpp"

void Yorisou() {
  STR(s);
  int N = si(s);
  Z t = s;
  reverse(t);
  Z rk = SA(s + t).rk;
  sbit<int> bit(N << 1);
  ll rs = 0;
  FOR(i, N) {
    bit.ad(rk[i], 1);
    rs += i + 1 - bit(rk[N + N - i - 1] + 1);
  }
  for (var [l, r] : manacher(s)) if (rk[l] > rk[N + N - r]) rs -= (r - l + 1) / 2;
  print(rs);
}

int main() { Yorisou(); }
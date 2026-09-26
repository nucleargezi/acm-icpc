#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/lpf_table.hpp"
#include "YRS/pr/divisors.hpp"

const vc<int> lpf = lpf_table(1145141);

int f(int x) {
  if (x <= 2) return x;
  Z div = divisor_by_lpf(x, lpf);
  sort(div);
  while (si(div) and 2 * div.back() >= x) pop(div);
  return x - div.back();
}

void Yorisou() {
  INT(s, b);
  print(bina([&](int x) -> bool {
    int ss = x;
    FOR(b) {
      int mx = 0;
      FOR(x, 100) if (ss - x >= 0) chmax(mx, f(ss - x));
      ss = mx;
    }
    return ss >= s;
  }, 1145141, s - 1));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
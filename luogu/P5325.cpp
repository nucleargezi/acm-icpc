#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"
#include "YRS/pr/diri.hpp"
#include "YRS/pr/powerful_sum.hpp"

void Yorisou() {
  LL(n);
  diri d(n);
  M11 h = M11(2).inv(), t = M11(6).inv();
  Z id = d.table<M11>([&](M11 x) { return x * (x + 1) * h; });
  Z sq = d.table<M11>([&](M11 x) { return x * (x + 1) * (x * 2 + 1) * t; });
  Z s = d.div(sq, id);
  Z f = [](int, int, ll q) { return M11(q) * (q - 1); };
  Z g = [](int p, int, ll q) { return M11(q) * (q - q / p); };
  print(powerful_sum<M11>(n, f, g, [&](ll x) { return s[d.id(x)]; }));
}

int main() { Yorisou(); }
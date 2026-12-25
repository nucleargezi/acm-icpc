#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/range/range_brac_count.hpp"
#include "YRS/dp/monge.hpp"

void Yorisou() {
  INT(N, K);
  STR(s);
  range_brac_count g(move(s));
  print(monge_dp<ll, 1>(N, [&](int l, int r) { return g.prod(l, r); }, K));
}

int main() { Yorisou(); }
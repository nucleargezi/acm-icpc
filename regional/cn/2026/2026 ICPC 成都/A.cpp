#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/nt/radix_sort.hpp"

struct dat {
  vc<ll> su, pr;
  ll rs = 0;
  operator bool() const { return not su.empty(); }
};

void Yorisou() {
  INT(N);
  ll sz = bit_ceil(uint(N));
  vc<dat> v(N + 1);
  Z f = [&](Z &f, int n) -> dat& {
    Z &g = v[n];
    if (g) return g;
    if (n == 1) return g = {{0}, {0}, 1};
    var lp = f(f, ceil(n, 2));
    var rp = f(f, n >> 1);
    g.rs = lp.rs + rp.rs;
    Z pr = rp.pr;
    radix_sort(pr);
    for (ll x : lp.su) g.rs += ub(pr, x) - lb(pr, x);
    g.su = rp.su, g.pr = lp.pr;
    FOR(i, si(lp.su)) g.su.ep((lp.su[i] + rp.su.back() + (i + 1) * sz) / 2);
    FOR(i, si(rp.pr)) g.pr.ep((rp.pr[i] + lp.pr.back() + (i + 1) * sz) / 2);
    return g;
  };
  print(f(f, N).rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
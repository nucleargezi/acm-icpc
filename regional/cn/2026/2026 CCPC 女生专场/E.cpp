#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N);
  VEC(ll, a, N);
  vc<ll> c = pre_sum(a);
  INT(Q);
  vc<int> is(N);
  FOR(Q) {
    LL(x);
    ll s = 0;
    fill(all(is), 0);
    FOR_R(i, N) {
      ll g = a[i];
      if (s - c[i + 1] > x) break;
      if (s + c[i + 1] < x) break;
      if (s + g - c[i] <= x) s += g, is[i] = 1;
      else if (s - g + c[i] >= x) s -= g, is[i] = -1;
    }
    if (s == x) YES(), print(is);
    else NO();
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
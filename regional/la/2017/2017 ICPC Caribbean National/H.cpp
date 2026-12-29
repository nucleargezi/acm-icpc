// https://qoj.ac/contest/4852/problem/27874
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/st/range_max.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(ll, a, N);
  a = pre_sum(a);
  map<ll, int> mp;
  ++N;
  vc<int> v(N, -1);
  FOR(i, N) {
    ll x = a[i];
    Z it = mp.find(x);
    if (it == ed(mp)) mp[x] = i;
    else v[i] = it->se, it->se = i;
  }
  range_max<int> st(v);

  FOR(Q) {
    INT(l, r);
    --l, ++r;
    YES(st.prod(l, r) >= l);
  }
}

int main() { Yorisou(); }
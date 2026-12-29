#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/wave/wave_mat.hpp"

void Yorisou() {
  INT(N, Q);
  vc<int> a(N);
  FOR(i, N) {
    CH(c);
    a[i] = c == '1' ? 1 : -1;
  }
  FOR(i, 1, N) a[i] += a[i - 1];
  vc<ll> c(all(a));
  c = pre_sum(c);

  wave_mat<int, ll> s(move(a));
  FOR(Q) {
    INT(l, r);
    --l;
    print(c[r] - c[l] - 2 * s.sum_kth(l, r, (r - l) >> 1));
  }
}

int main() { Yorisou(); }
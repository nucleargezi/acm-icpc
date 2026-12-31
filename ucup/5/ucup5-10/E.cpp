#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  for (int &x : a) --x;
  int rs = 0, s = 0;
  vc<int> c(N);
  map<PII, vc<int>> mp;
  FOR(i, N) {
    if (a[i] == i) {
      ++s;
      c[i] = 1;
    } else {
      Z [l, r] = minmax(a[i], i);
      int d = (r - l) / 2;
      mp[{l + d, r - d}].ep(d);
    }
  }
  c = pre_sum(c);
  rs = s;
  for (Z &[lr, v] : mp) {
    Z [l, r] = lr;
    int ok = 0;
    sort(v);
    for (int d : v) {
      ++ok;
      chmax(rs, s - (c[l] - c[l - d] + c[l + d + 1] - c[l + (l == r)]) + ok);
    }
  }
  print(rs);
}

int main() { Yorisou(); }
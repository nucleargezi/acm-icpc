#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

constexpr int sz = 1'000'001;

void Yorisou() {
  INT(N);
  vc<int> c(sz);
  FOR(N) {
    INT(x);
    ++c[x];
  }
  ll s = 0;
  FOR(i, sz) if (c[i]) {
    int ad = i * 2 + 1;
    for (int k = ad; k < sz; ad += 2, k += ad) {
      s += 1ll * c[i] * c[k];
    }
  }
  print(s);
}

int main() { Yorisou(); }
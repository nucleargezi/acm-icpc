#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/lpf_table.hpp"
#include "YRS/pr/factors.hpp"

Z lpf = lpf_table(1'000'000'0);

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  map<PII, int> mp;
  int s = -1;
  for (int x : a) {
    if (x == 1) chmax(s, 1);
    int b = 1, c = 1, w = 1;
    for (Z [e, p] : factor(x)) {
      if (p % 3 == 1) b *= e;
      if (p % 3 == 2) c *= e;
      FOR(p / 3) w *= e;
    }
    chmax(mp[{b, c}], w);
    if (Z it = mp.find({c, b}); it != ed(mp)) {
      chmax(s, it->se * w * b * c);
    }
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
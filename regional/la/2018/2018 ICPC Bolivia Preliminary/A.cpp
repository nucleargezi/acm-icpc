#include "YRS/all.hpp"
#include "YRS/ge/basic/point.hpp"

using re = ld;
using P = point<re>;

void Yorisou() {
  cin.tie(0)->sync_with_stdio(0);
  setp(5);
  for (vc<P> a(4), b(4); cin >> a >> b;) {
    P aa = SUM<P>(a), bb = SUM<P>(b);
    put("YES ");
    if ((aa - bb).length() <= 1e-9) {
      print(aa / 4, aa / 4 + P(0, 114514));
    } else {
      aa /= 4, bb /= 4;
      print(aa, bb + (bb - aa) * 114514);
    }
  }
}

int main() { Yorisou(); }
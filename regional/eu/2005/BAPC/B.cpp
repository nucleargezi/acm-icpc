#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/point.hpp"

using re = ld;
using P = point<re>;

constexpr re eps = 1e-12l;

void Yorisou() {
  INT(N);
  vc<pair<P, int>> a(N);
  IN(a);
  vc<re> xs;
  for (var [p, c] : a) {
    var [x, y] = p;
    if (y > 1000) continue;
    xs.ep(x - sqrtl(1'000'000 - y * y));
    xs.ep(x + sqrtl(1'000'000 - y * y));
  }
  int rs = 0;
  for (re x : xs) {
    P O(x, 0);
    int s = 0;
    for (var [p, c] : a) {
      if ((O - p).sq() <= 1'000'000 + eps) s += c;
    }
    chmax(rs, s);
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
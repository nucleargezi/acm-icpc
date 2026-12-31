// https://qoj.ac/contest/2554/problem/14441
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/point.hpp"

using P = point<ll>;

constexpr P O{144, 84};

void Yorisou() {
  int sa = 0, sb = 0;
  FOR(10) {
    INT(N);
    VEC(P, a, N);
    INT(M);
    VEC(P, b, M);
    ll ma = inf<ll>, mb = inf<ll>;
    for (Z &p : a) p -= O, chmin(ma, p.sq());
    for (Z &p : b) p -= O, chmin(mb, p.sq());
    for (var p : a) sa += p.sq() < mb;
    for (var p : b) sb += p.sq() < ma;
  }
  print(sa, sb);
}

int main() { Yorisou(); }
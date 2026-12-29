// https://qoj.ac/contest/4841/problem/27756
#include "YRS/aa/fast.hpp"
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/segment.hpp"

using P = point<ll>;
using S = segment<ll>;

void Yorisou() {
  INT(N);
  vc<S> a(N);
  for (Z &[f, t] : a) IN(f, t);
  int s = N;
  FOR(i, N) FOR(k, N) if (i != k) s += a[i].cross(a[k], 0) == 1;
  print(s);
  print();
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
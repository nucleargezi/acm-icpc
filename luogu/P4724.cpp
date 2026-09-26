#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ge/basic/hull3.hpp"

using re = ld;
using P = p3<re>;

void Yorisou() {
  INT(N);
  VEC(P, a, N);
  re s = 0;
  for (var [i, k, j] : hull3(a)) s += abs((a[i] - a[k]).det(a[i] - a[j]).length());
  setp(3);
  print(s / 2);
} 

int main() { Yorisou(); }
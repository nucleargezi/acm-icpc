#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/bit/sbit.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<int> f(a);
  unique(f);
  int n = si(f);
  sbit<T> S(n), C(n);
  T rs;
  FOR(i, N) {
    int x = a[i], id = lb(f, x);
    rs += T(2).pow(N - i - 1) * x;
    rs += T(2).pow(i) * x;
    T coef = T(2).pow(N - i - 1), sm;
    sm += S.prod(id + 1, n);
    sm -= C.prod(id + 1, n) * x;
    sm += C.prod(0, id) * x;
    sm -= S.prod(0, id);
    rs += sm * coef;
    coef = T(2).pow(i);
    C.add(id, coef);
    S.add(id, x * coef);
  }
  print(rs);
}

int main() { Yorisou(); }
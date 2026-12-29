#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  a.insert(bg(a), 0);;
  int n = 1;
  while (n < N) n <<= 1;
  vc<T3<int>> rs;
  Z ad = [&](int i, int op, int k) {
    rs.ep(i, op, k);
    if (op == 1) a[i] += a[k];
    else a[i] -= a[k];
  };
  while (n >>= 1) {
    int id = -1;
    FOR(i, 1, N + 1) if (n == a[i]) id = i;
    FOR(i, id + 1, N + 1) while (a[i] > n) ad(i, -1, i - 1);
    FOR_R(i, 1, id) while (a[i] > n) ad(i, -1, i + 1);
  }
  FOR(i, 1, N) ad(i + 1, 1, i);
  print(si(rs));
  for (var [a, op, b] : rs) print(a, op == -1 ? '-' : '+', b);
}

int main() { Yorisou(); }
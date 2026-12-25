#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<PII> rs;
  VEC(int, b, N);
  reverse(b);
  vc<int> a(N);
  iota(all(a), 0);
  for (int x : b) {
    --x;
    while (a[0] != x) {
      FOR(i, 1, N) if (a[i] == x) {
        rs.ep(a[i], a[i - 1]);
        swap(a[i], a[i - 1]);
        break;
      }
    }
  }
  print(si(rs));
  for (var [a, b] : rs) print(a + 1, b + 1);
}

int main() { Yorisou(); }
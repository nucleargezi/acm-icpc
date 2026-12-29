#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

const string s[]{"012210", "102201", "120021", "210012", "201102", "021120"},
             t[]{"001121", "010211", "122020", "212002"};

void Yorisou() {
  INT(N, M);
  int n = N, m = M, re = m % 3 or n == 3;
  if (re) swap(n, m);
  if (n <= 2 and m > 6) return No();
  Yes();
  string a(M, ' ');
  FOR(i, N) {
    FOR(k, M) {
      int x = re ? k : i, y = re ? i : k;
      if (n <= 2) a[k] = y / (m / 3) + '0';
      else a[k] = n == 4 ? t[x][y % 6] : s[x % 6][y % 6];
    }
    print(a);
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
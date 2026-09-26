#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  VEC(string, s, M);
  int c[26]{};
  string rs(N, ' ');
  FOR(i, N) {
    fill(c, c + 26, 0);
    FOR(k, M) ++c[s[k][i] - 'a'];
    rs[i] = max_element(c, c + 26) - c + 'a';
  }
  print(rs);
}

int main() { Yorisou(); }
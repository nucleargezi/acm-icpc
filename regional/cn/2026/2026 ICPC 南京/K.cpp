#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  STR(s);
  int sz = si(s), p = 0;
  vc<int> rs(N), c(sz + 2);
  FOR(i, N) {
    c[p] = c[p + 1] = 0;
    int sm = 0;
    Z X = [&](bool o = 1) {
      sm += 10;
      sm += 10 * c[p];
      if (o) ++c[p + 1], ++c[p + 2];
      ++p;
    };
    Z W = [&](bool o = 1) {
      int x = s[p] - '0';
      sm += x;
      sm += x * c[p];
      ++p;
      sm += 10 - x;
      sm += (10 - x) * c[p];
      if (o) ++c[p + 1];
      ++p;
    };
    Z ps = [&]() {
      int x = s[p] - '0';
      sm += x;
      sm += x * c[p];
      ++p;
    };
    FOR(9) {
      if (s[p] == 'X') {
        X();
      } else if (s[p + 1] == '/') {
        W();
      } else {
        ps(), ps();
      }
    }
    if (s[p] == 'X') {
      X(0);
      if (s[p] == 'X') {
        X(0);
        if (s[p] == 'X') X(0);
        else ps();
      } else if (s[p + 1] == '/') {
        W(0);
      } else {
        ps(), ps();
      }
    } else if (s[p + 1] == '/') {
      W(0);
      if (s[p] == 'X') X(0);
      else ps();
    } else ps(), ps();
    rs[i] = sm;
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
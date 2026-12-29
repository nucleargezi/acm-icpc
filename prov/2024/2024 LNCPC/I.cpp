#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/censor_eq.hpp"

void Yorisou() {
  INT(N);
  STR(s);
  vc<string> q;
  FOR(i, 26) FOR(k, 26) FOR(j, 26) {
    string s;
    s += i + 'a', s += k + 'a', s += j + 'a';
    q.ep(s);
  }

  int mx = -1;
  string rs;
  vc<int> c = censor_eq(s, q);
  FOR(i, si(q)) if (chmax(mx, c[i])) rs = q[i];
  print(mx);
  print(rs);
}

int main() { Yorisou(); }
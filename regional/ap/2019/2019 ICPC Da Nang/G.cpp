#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

int f(int x) {
  string s = to_string(x);
  int n = si(s), sm = 0, c = 0;
  for (char &x : s) sm += x - '0', c += x != '0';
  if (n > 1 and c == 1) return f(x - 1) + 1;
  int o = 0;
  FOR(i, n - 1) o |= s[i] == '1';
  return (n - 1) * (5 * n - 1) + sm + c - 2 + (s.back() == '0') - o;
}

void Yorisou() {
  INT(Q);
  FOR(Q) {
    INT(x);
    print(f(x));
  }
}

int main() { Yorisou(); }
// https://qoj.ac/contest/520/problem/1294
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

Z f() {
  STR(s);
  vi a;
  vc<PII> seg, f;
  int soin = 0;
  FOR(i, si(s)) if (not isalpha(s[i]) and s[i] != ',') {
    if (s[i] == '(') {
      int op = s[i - 1] == 't' ? 0 : s[i - 1] == 'e' ? 1 : 2;
      if (soin) op = 0;
      else if (op) soin = 1;
      f.ep(op, si(a));
    } else if (s[i] == ')') {
      Z [op, l] = pop(f);
      if (op) {
        soin = 0;
        sort(bg(a) + l, ed(a));
        if (op == 1 and a[l] != a.back()) seg.ep(l, si(a));
      }
    } else {
      int x = 0;
      for (;;) {
        char c = s[++i];
        if (not isdigit(c)) {
          a.ep(x), x = 0;
          if (c == ']') break;
        } else {
          x = x * 10 + c - '0';
        }
      }
    }
  }
  return pair{a, seg};
}

void Yorisou() {
  print(f() == f() ? "equal" : "not equal");
}

int main() { Yorisou(); }
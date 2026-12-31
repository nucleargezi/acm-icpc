// https://qoj.ac/contest/4549/problem/25768
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  for (int N; IN(N), N;) [&]() -> void {
    STR(s);
    ll rs = 0, L[2]{}, R[2]{};
    for (int l = 0, r, p = 0; l < N; l = r, p ^= 1) {
      r = l + 1;
      while (r < N and s[r] != s[r - 1]) ++r;
      ll a = count(bg(s) + l, bg(s) + r, '('), b = r - l - a;
      rs += a * b;
      char x = l ? s[l - 1] : 0, y = r < N ? s[r] : 0;
      if (x != '(' and y != '(') a = 0;
      if (x != ')' and y != ')') b = 0;
      rs += a * R[p] + b * L[p];
      L[p] += a, R[p] += b;
    }
    print(rs);
  }();
}

int main() { Yorisou(); }
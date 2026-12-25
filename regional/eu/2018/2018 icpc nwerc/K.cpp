// https://qoj.ac/contest/520/problem/1300
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  STR(s, t);
  for (char &c : s) c -= 'a';
  for (char &c : t) c -= 'a';
  s = string(M - N, 0) + s;
  FOR_R(i, M - N) s[i] = (t[i + N] - s[i + N] + 26) % 26;
  for (char &c : s) c += 'a';
  print(s);
}

int main() { Yorisou(); }
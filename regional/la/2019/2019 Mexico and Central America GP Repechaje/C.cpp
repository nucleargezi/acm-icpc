// https://qoj.ac/contest/4847/problem/27814
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;

u128 tr(u128 x) { return x * 1'000'00; }

int tp(u128 x) {
  if (x <= tr(1'000'000'0)) return 0;
  if (x <= tr(1'000'000'000'0ll)) return 10;
  if (x <= tr(1'000'000'000'000'0ll)) return 20;
  if (x <= tr(1'000'000'000'000'000'0ll)) return 30;
  return 40;
}

string ts(ull x) {
  string rs = to_string(x);
  while (si(rs) < 5) rs = "0" + rs;
  return rs;
}

u128 get() {
  STR(s);
  u128 rs = 0;
  s.erase(s.find('.'), 1);
  for (int x : s) rs = rs * 10 + x - '0';
  return rs;
}

void Yorisou() {
  setp(5);
  u128 s = 0;
  INT(N);
  FOR(N) s += get();
  u128 ls = s * tp(s) / 10, rs = 10;
  u128 a = ls / rs, b = ls % rs;
  if (b > 5) ++a;
  else if (b == 5) a += a & 1;
  put(s / 1'000'00, '.', ts(s % 1'000'00), ' ', tp(s), "% ", a / 1'000'00, '.',
      ts(a % 1'000'00), '\n');
}

int main() { Yorisou(); }
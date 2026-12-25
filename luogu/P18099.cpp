#include "YRS/all.hpp"

constexpr array<int, 20> f = []() {
  array<int, 20> f{0, 1};
  FOR(i, 2, 20) f[i] = f[i - 1] + f[i - 2];
  return f;
}();

void A() {
  INT(N);
  STR(s);
  for (char &c : s) c -= '0';
  string rs;
  for (int i = 0, k = (N - 1) % 12 + 1; i < N; i += k, k = 12) {
    int m = k * 3 / 2, x = 0;
    FOR(j, i + (i == 0), i + k) x = x * 2 + s[j];
    char c = i ? char(rs.back() ^ 1) : s[0];
    rs += c;
    FOR_R(k, 2, m + 1) {
      bool o = x >= f[k];
      if (o) x -= f[k];
      c ^= not o;
      rs += c;
    }
  }
  for (char &c : rs) c += '0';
  print(si(rs));
  print(rs);
}

void B() {
  INT(N);
  N -= N / 3;
  STR(s);
  string rs;
  for (int i = 0, k = (N - 1) % 12 + 1; i < N; i += k, k = 12) {
    int m = k * 3 / 2, x = 0, p = i * 3 / 2;
    FOR(j, 1, m) if (s[p + j] == s[p + j - 1]) x += f[m - j + 1];
    if (not i) rs += s[0];
    FOR_R(j, k - (i == 0)) rs += char('0' + (x >> j & 1));
  }
  print(si(rs));
  print(rs);
}

void Yorisou() {
  INT(Q, op);
  FOR(Q) op == 1 ? A() : B();
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

int f(const string &s) {
  return (stoi(s.substr(0, 2)) * 60 + stoi(s.substr(3))) * 11;
}

void Yorisou() {
  STR(s, t);
  INT(K);
  int l = f(s), r = f(t), rs = 0;
  FOR(i, 100) {
    int x = i % 4;
    if (l <= 180 * i and 180 * i <= r and min(x, 4 - x) * 90 == K) ++rs;
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(x, y, xx, yy, s, t);
  string toz, go, val;
  Z U = [&]() { ++y, go += "W"; };
  Z D = [&]() { --y, go += "S"; };
  Z L = [&]() { --x, go += "DWAAS"; };
  Z R = [&]() { ++x, go += "AWDDS"; };
  Z R100 = [&]() {
    x += 100, go += "AWWWWWWW";
    FOR(i, 101) go += "D";
    go += "SSSSSSS";
  };
  Z L100 = [&]() {
    x -= 100, go += "DWWWWWWW";
    FOR(i, 101) go += "A";
    go += "SSSSSSS";
  };
  while (s) s >>= 1, --y, toz += "S";
  FOR_R(i, 32) {
    val += 'W', s <<= 1, ++y;
    if (t >> i & 1) val += 'D', ++s, ++x;
  }
  while (x + 100 < xx) R100();
  while (x > xx + 100) L100();
  while (x < xx) R();
  while (x > xx) L();
  while (y < yy) U();
  while (y > yy) D();
  print(toz + go + val);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
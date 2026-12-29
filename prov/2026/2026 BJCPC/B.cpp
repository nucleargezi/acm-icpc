#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(x, y, xx, yy);
  if ((x == 0 and y == 0) or (xx == 0 and yy == 0)) return YES();
  if (xx == 0 or yy == 0) {
    if (xx == 0 and (x or y < yy - 1)) return YES();
    if (yy == 0 and (y or x < xx - 1)) return YES();
    return NO();
  }
  if (x == xx or y == yy) {
    if (x == xx) return YES(y < yy - 1);
    return YES(x < xx - 1);
  } 
  if (x < xx and y < yy) return YES();
  if (x > xx and y > yy) {
    int a = xx + yy - 2, b = x - xx - 1 + y - yy - 1;
    return YES(a <= b);
  }
  int c = min(x, xx), d = min(y, yy);
  int a = xx - c + yy - d - 1, b = x - c + y - d;
  YES(a > b);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(fa);
  vc<pair<string, int>> sc;
  sc.ep("UW", 11);
  sc.ep("UJ", 9);
  sc.ep("UWR", 8);
  sc.ep("MAP", 7);
  sc.ep("AGH", 5);
  sc.ep("PW", 6);
  sc.ep("PG", 4);
  sc.ep("NLU", 3);
  sc.ep("PUT", 3);
  sc.ep("PO", 2);
  sc.ep("PWR", 2);
  sc.ep("SGGW", 2);
  sc.ep("UMCS", 2);
  sc.ep("UR", 2);
  sc.ep("ZUT", 2);
  sc.ep("DTP", 1);
  sc.ep("GOO", 1);
  sc.ep("HUA", 1);
  sc.ep("KUL", 1);
  sc.ep("PL", 1);
  sc.ep("PM", 1);
  sc.ep("PS", 1);
  sc.ep("UAM", 1);
  sc.ep("UG", 1);
  sc.ep("UMK", 1);
  sc.ep("UO", 1);
  sc.ep("WAT", 1);
  FOR(i, 27) {
    if (sc[i].fi == fa) {
      if (i < 5) {
        swap(sc[i], sc[0]);
      } else {
        swap(sc[i], sc[5]);
        FOR(i, 5) sc.ep(sc[i]);
        sc.erase(sc.begin(), sc.begin() + 5);
      }
      break;
    }
  }
  array<string, 10> mp[8];
  vc<PII> p;
  FOR(i, 0, 8, 4) FOR(k, 0, 10, 2) p.ep(i, k);
  FOR(i, 0, 8, 4) FOR(k, 1, 10, 2) p.ep(i, k);
  FOR(i, 1, 8, 4) FOR(k, 0, 10, 2) p.ep(i, k);
  FOR(i, 1, 8, 4) FOR(k, 1, 10, 2) p.ep(i, k);
  int i = 0;
  for (string pr; Z [s, c] : sc) {
    if (not pr.empty()) {
      var [x, y] = p[i++];
      mp[x][y] = {pr};
      mp[x + 2][y] = s;
      --c;
    }
    FOR(c / 2) {
      var [x, y] = p[i++];
      mp[x][y] = s;
      mp[x + 2][y] = s;
    }
    if (c & 1) pr = s;
    else pr = "";
  }
  FOR(i, 8) print(mp[i]);
}

int main() { Yorisou(); }
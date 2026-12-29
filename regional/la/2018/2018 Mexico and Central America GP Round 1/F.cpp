// https://qoj.ac/contest/4842/problem/27764
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/manacher.hpp"

void Yorisou() {
  INT(Q);
  FOR(Q) {
    STR(s);
    int rs = 0;
    for (var [l, r] : manacher(s)) if (~(r - l) & 1) chmax(rs, r - l);
    print(rs);
  }
}

int main() { Yorisou(); }
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/runs.hpp"

void Yorisou() {
  INT(N, K);
  STR(s);
  int rs = 0;
  for (var [l, r, p] : runs(s)) {
    for (int i = 1; (r - l) / (p * i) >= K; ++i) chmax(rs, p * i * K);
  }
  print(rs);
}

int main() { Yorisou(); }
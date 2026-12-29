// https://qoj.ac/contest/4847/problem/27815
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/min_diff_part.hpp"

void Yorisou() {
  INT(K, N);
  VEC(int, a, N);
  print(min_diff_part<1>(a, K));
}

int main() { Yorisou(); }
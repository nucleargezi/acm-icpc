#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt_simd.hpp"
#include "YRS/fps/pow.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  ll K = []() {
    T s;
    STR(str);
    for (int c : str) s = s * 10 + c - '0';
    return s.val();
  }();
  VEC(T, f, N);
  print(pow(f, K));
}

int main() { Yorisou(); }
#include "YRS/all.hpp"

void Yorisou() {
  INT(N);
  ll s = 0;
  FOR(i, N / 2) {
    print("?", 2 * i + 1, 2 * i + 2);
    INT(x);
    s += x;
  }
  print("!", s > N / 2ll * (N / 2 * 2 + 3) ? "white" : "black");
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
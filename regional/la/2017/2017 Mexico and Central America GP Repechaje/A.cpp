// https://qoj.ac/contest/4841/problem/27748
#include "YRS/all.hpp"

void Yorisou() {
  for (ll N; cin >> N;) {
    ll a = 3 * N, b = 2 * N + 1, g = gcd(a, b);
    a /= g, b /= g;
    if (b == 1) print(a);
    else print(format("{}/{}", a, b));
  }
}

int main() { Yorisou(); }
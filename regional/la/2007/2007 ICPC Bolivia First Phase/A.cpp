#include "YRS/all.hpp"
#include "YRS/debug.hpp"

void Yorisou() {
  for (ll n, d; cin >> n >> d;) {
    print(bina([&](i128 x) -> bool {
      if (x == 0) return 1;
      return x * (n + n + x - 1) / 2 < d;
    }, 0, d + 1) + n);
  }
}

int main() { Yorisou(); }
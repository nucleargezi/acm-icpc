#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  for (ll i = 0, N; IN(N), N;) {
    print(format("Case {}: {}", ++i, bina([&](ll x) {
      return x * (x - 3) / 2 >= N;
    }, sqrtl(N + 2) * 10, 0)));
  }
}

int main() { Yorisou(); }
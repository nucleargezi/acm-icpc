#include "YRS/all.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  cin.tie(0)->sync_with_stdio(0);
  for (int N, A, B; cin >> N >> A >> B;) {
    if (A > B) swap(A, B);
    if (B == 0) print(1);
    else if (B == 1) print(0);
    else if (A == 0) print(T(N).pow(A + B) - N);
    else print(T(N).pow(A + B) - T(N) * N);
  }
}

int main() { Yorisou(); }
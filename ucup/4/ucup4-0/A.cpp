#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/lpf_table.hpp"

void Yorisou() {
  INT(a, b);
  int N = max(a, b);
  vc<int> lpf = lpf_table(N), c(N + 1);
  ++c[a], --c[b];
  ll s[2]{1, 1};
  FOR_R(i, 2, N + 1) if (c[i]) {
    if (lpf[i] != i) {
      c[lpf[i]] += c[i], c[i / lpf[i]] += c[i];
      continue;
    }
    int t = c[i] < 0, k = abs(c[i]);
    FOR(k / 2 + 1) s[t] *= i;
    if (k & 1) c[i - 1] += t ? 1 : -1;
    else s[t ^ 1] *= i;
  }
  print(s[0], s[1]);
}

int main() { Yorisou(); }
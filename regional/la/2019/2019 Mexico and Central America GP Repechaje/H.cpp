// https://qoj.ac/contest/4847/problem/27819
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

constexpr int lm = 1'000'000;

void Yorisou() {
  STR(s);
  int n = si(s);
  map<int, ll> dp[1145];
  FOR_R(l, n) {
    if (s[l] == '0') {
      dp[l] = dp[l + 1];
    } else {
      FOR(r, l, min(l + 8, n)) {
        int x = stoi(s.substr(l, r - l + 1));
        if (r == n - 1) {
          if (x <= lm) ++dp[l][x];
        } else {
          for (Z it = dp[r + 1].lower_bound(x); it != ed(dp[r + 1]); ++it) {
            dp[l][x] += it->se;
          }
        }
      }
    }
  }
  ll rs = 0;
  for (var [x, c] : dp[0]) rs += c;
  print(rs);
}

int main() { Yorisou(); }
// https://qoj.ac/contest/4549/problem/25766
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  for (int N; IN(N), N;) [&]() -> void {
    STR(s, t);
    if (count(all(s), 'a') != count(all(t), 'a')) return no();
    string rs;
    FOR_R(i, N) if (s[i] != t[i]) {
      int k = s.find(t[i]);
      FOR(j, k + 1, i + 1) if (s[j] != t[i]) {
        swap(s[k++], s[j]);
        rs += toupper(t[i]);
      }
    }
    yes();
    print(rs);
  }();
}

int main() { Yorisou(); }
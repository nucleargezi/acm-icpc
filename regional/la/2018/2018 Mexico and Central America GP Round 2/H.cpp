// https://qoj.ac/contest/4843/problem/27776
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, K);
  K %= 26;
  FOR(N) {
    string s;
    getline(s);
    for (char &c : s) if (c >= 'A' and c <= 'Z') {
      c -= 'A';
      c = (c + K) % 26;
      c += 'A';
    }
    print(s);
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
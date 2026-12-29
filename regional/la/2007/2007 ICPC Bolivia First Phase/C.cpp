#include "YRS/all.hpp"

int f(char c) {
  if (isdigit(c)) return c - '0';
  if ('A' <= c and c <= 'Z') return 10 + c - 'A';
  if ('a' <= c and c <= 'z') return 36 + c - 'a';
  return -1;
}

void Yorisou() {
  for (string c; cin >> c;) {
    int mx = 1, s = 0;
    for (int c : c) if (int w = f(c); w != -1) chmax(mx, w), s += w;
    int rs = -1;
    FOR(i, mx + 1, 63) if (rs == -1 and s % (i - 1) == 0) rs = i;
    if (rs == -1) print("such number is impossible!");
    else print(rs);
  }
}

int main() { Yorisou(); }
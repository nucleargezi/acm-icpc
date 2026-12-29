// https://qoj.ac/contest/4844/problem/27787
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  s += '.';
  string rs, st;
  for (char x : s) {
    if (x == '.') {
      int x = stoi(st);
      rs += bitset<8>(x).to_string();
      st.clear();
    } else {
      st += x;
    }
  }
  print(rs);
}

int main() { Yorisou(); }
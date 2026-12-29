#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  string st;
  for (char c : s) if (st.empty() or st.back() != c) st += c;
  print(st);
}

int main() { Yorisou(); }
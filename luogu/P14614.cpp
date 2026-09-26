#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  vc<ull> s{
      0x614f6b0f689f, 0x7fff7fff7fff, 0x7ffefffefffe, 0x700774877407,
      0x3b7f3b7f3b7f, 0x7f7f7f7f7f7f, 0x7f3b7fbb7fbb, 0x077087708770,
      0x6eff6eff6eff, 0x7f7f7f7f7f7f, 0x7f6eff6eff6e, 0x709774077007,
      0x3b7fbb7fbb7f, 0x7f7f7f7f7f7f, 0x7fbb7f3b7f3b, 0x177497708770,
      0x6eff6e7f6e7f, 0x7f7f7f7f7f7f, 0x7f6e7f6eff6e, 0x741770177407,
      0x3b7f3b7f3b7f, 0x7f7f7f7f7f7f, 0x7fbb7f3b7fbb, 0x177007741774,
      0x6e7f6eff6e7f, 0x7f7f7f7f7f7f, 0x7f6e7f6e7f6e, 0x700774177407,
      0x3b7fbb7f3b7f, 0x7f7f7f7f7f7f, 0x7f3b7f3b7fbb, 0x077487708770,
      0x6e7ffe7ffe7f, 0x7f7fff7fff7f, 0x7f600f600f6e, 0x701f70077017,
      0x3b71d3ed5f7f, 0x7f4e363b417f, 0x7f5aedc6ddbb, 0x07769b4db4b0,
      0x6e0db6db6da7, 0x7f1b6db6db6d, 0x7f76db6db6cb, 0x704db6db6dba,
      0x3b5b6db6db63, 0x7f56db6db6dd, 0x7f55b6db6db5, 0x07576db6db6d,
      0x6e58db2cb6db, 0x7f4db6ebadb2, 0x7f75658e3b63, 0x40154d71c25d,
      0x7ff779df7e77};
  vc<string> a(53, string(47, '#'));
  FOR(i, 53) FOR(k, 47) if (s[i] >> k & 1) a[i][k] = '.';
  Z set = [&](int x, int y, char c) {
    FOR(i, 2) FOR(k, 2) a[x + i][y + k] = c;
  };
  set(38, 4, 'B'), set(48, 45, 'S');
  a[37][6] = 'P';
  print(53, 47);
  for (var s : a) print(s);
}

int main() { Yorisou(); }
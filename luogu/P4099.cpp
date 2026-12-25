#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"
#include "YRS/ttr/tree_topo_count.hpp"

using T = M11;

void Yorisou() {
  INT(N);
  vc<PII> es(N - 1);
  for (Z &[a, b] : es) {
    char op;
    IN(a, op, b);
    if (op == '>') swap(a, b);
  }
  print(tree_topo_count<T>(N, es));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
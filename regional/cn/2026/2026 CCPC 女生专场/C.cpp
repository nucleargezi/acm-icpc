#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/binom.hpp"

using T = M99;
binom<T> C;
#define invs(x) C.inv(x);

void Yorisou() {
  INT(N, M, Q);
  C.ini(N);
  vc<int> in(N);
  FOR(M) {
    INT(a, b);
    --a, --b;
    ++in[a], ++in[b];
  }
  T rs = N;
  FOR(i, N) rs -= invs(in[i] + 1);
  FOR(Q) {
    CH(op);
    INT(a, b);
    --a, --b;
    for (int i : {a, b}) {
      rs += invs(in[i] + 1);
      in[i] += op == '+' ? 1 : -1;
      rs -= invs(in[i] + 1);
    }
    print(rs);
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
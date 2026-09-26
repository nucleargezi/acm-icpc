#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/area.hpp"
#include "YRS/ge/basic/half_ins.hpp"

using re = ld;
using P = point<re>;
using HP = half_plane<re>;

void Yorisou() {
  for (int N, t = 0; IN(N), N; ) {
    put("Room #", ++t, ":\n");
    VEC(P, a, N);
    reverse(a);
    a.ep(a[0]);
    vc<HP> f;
    FOR(i, N) f.ep(a[i], a[i + 1]);
    print(half_ok(f) ? "Surveillance is possible."
                     : "Surveillance is impossible.");
    print();
  }
}

int main() { Yorisou(); }
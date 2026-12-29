#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<int> l(N + 1), r(N + 1), st;
  for (int x : a) {
    int p = 0;
    while (si(st) and st.back() > x) p = pop(st);
    if (si(st)) r[st.back()] = x;
    l[x] = p;
    st.ep(x);
  }

  vc<int> sz(N + 1);
  vc<ll> s(N + 1), f(N + 1);
  FOR_R(i, 1, N + 1) {
    int x = l[i], y = r[i];
    sz[i] = sz[x] + sz[y] + 1;
    s[i] = s[x] + s[y] + i;
    f[i] = f[x] + f[y] + 
           max((sz[x] + 1) * (s[y] + i), (sz[y] + 1) * (s[x] + i));
  }
  print(f[1], (N + 1) * s[1] - f[1]);
}

int main() { Yorisou(); }
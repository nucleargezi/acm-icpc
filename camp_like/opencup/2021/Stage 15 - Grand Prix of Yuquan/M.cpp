#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

struct cmd {
  int op;
  string a, b;
};

void MO() {
  STR(s);
  assert(count(all(s), 'S') == 1);
  vc<cmd> run;
  for (string s; cin >> s; ) {
    int i = s.find("=");
    string a = s.substr(0, i), b;
    if (s[i + 1] == '(') {
      run.ep(1, a, s.substr(si(s) - 1));
    } else {
      run.ep(0, a, s.substr(i + 1));
    }
  }
  int c = 0;
  for (;;) {
    bool ok = 0;
    ++c;
    for (var [op, a, b] : run) {
      if (op == 0) {
        assert(not a.empty());
        Z i = s.find(a);
        if (i == string::npos) {
          continue;
        }
        ok = 1;
        s.replace(i, si(a), b);
        break;
      } else {
        if (a.empty()) return print(b, c);
        Z i = s.find(a);
        if (i == string::npos) {
          continue;
        }
        return print(b, c);
      }
    }
    if (not ok) return print("Wrong Answer");
  }
}

void Yorisou() {
  print("S1=(return)1");
  print("S2=(return)1");
  print("S3=(return)1");
  print("Z1a=DaZ");
  print("Z2b=EbZ");
  print("Z3c=FcZ");
  print("DaZ=a");
  print("DbZ=b");
  print("DcZ=c");
  print("EaZ=a");
  print("EbZ=b");
  print("EcZ=c");
  print("FaZ=a");
  print("FbZ=b");
  print("FcZ=c");
  print("SD=aS");
  print("SE=bS");
  print("SF=cS");
  print("aD=Da");
  print("aE=Ea");
  print("aF=Fa");
  print("bD=Db");
  print("bE=Eb");
  print("bF=Fb");
  print("cD=Dc");
  print("cE=Ec");
  print("cF=Fc");
  print("Aa=aA");
  print("Ab=bA");
  print("Ac=cA");
  print("Ba=aB");
  print("Bb=bB");
  print("Bc=cB");
  print("Ca=aC");
  print("Cb=bC");
  print("Cc=cC");
  print("aA=1a");
  print("bB=2b");
  print("cC=3c");
  print("aB=EaZ");
  print("aC=FaZ");
  print("bA=DbZ");
  print("bC=FbZ");
  print("cA=DcZ");
  print("cB=EcZ");
  print("aS=SA");
  print("bS=SB");
  print("cS=SC");
  print("=(return)0");
}

int main() { Yorisou(); }
#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "C:/Users/nsgdn/OneDrive/Desktop/DOITUYEN-CP/algo/debug.h"
#else
#define debug(...) 42
#endif

#define TASK "TENBAI"

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  if (fopen(TASK ".INP", "r")) {
    freopen(TASK ".INP", "r", stdin);
    freopen(TASK ".OUT", "w", stdout);
  }
  int tt = 1;
  while (tt--) {
   string S,T,U;
   cin >> S >> T >> U;
  
if (S.find(U[0]) != string::npos && T.find(U[1]) != string::npos) {
    cout << "Yes";
} else {
    cout << "No";
}

  }
  return 0;
}

#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "../algo/debug.h"
#else
#define debug(...) 42
#endif

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  string s;
  cin >> s;
  bool rev = false;
  deque <char> dq(s.begin(), s.end());
  int tt;
  cin >> tt;
  while (tt--) {
    int t;
    cin >> t;
    if (t == 1){
        rev = !rev;
    }
    else {
        int f;
        char c;
        cin >> f >> c;
        if((f==1 && !rev) || (f == 2 && rev)){
            dq.push_front(c);
        }
        else {
            dq.push_back(c);
        }
    }
  }
  if(rev){
    reverse(dq.begin(), dq.end());
  }
  for (char c : dq){
    cout << c;
  }
  cout << '\n';
  return 0;
}
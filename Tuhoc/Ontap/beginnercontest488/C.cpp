#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "C:/Users/nsgdn/OneDrive/Desktop/DOITUYEN-CP/algo/debug.h"
#else
#define debug(...) 42
#endif

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int tt;
  cin >> tt;
  while (tt--) {
    int n;
    cin >> n;
    string s;
    cin >> s;
    int cnt = 0;
    int cur0 = 0;
    for(int i = 0; i < s.length(); i++){
      if(s[i] = '1') cnt++;
      else cur0++;
    }
    int mn = cur0;
    for(int i = cnt; i < s.length(); i++){
      if(s[i] == '0') cur0++;
      if(s[i-cnt]) cur0--;
      mn = min(cur0,mn);
    }
    cout << mn;
  }
  return 0;
}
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
  int tt = 1;
  // cin >> tt;
  while (tt--) {
    int n; 
    cin >> n;
    vector <int> a;
    map <int,int> pos;
    a.resize(n+5);
    for(int i = 1;i <= n; i++){
      cin >> a[i];
    }
    int l = 1, ans = 0;
    for(int r = 1; r <= n; r++){
      if(pos.count(a[r]) && pos[a[r]] >= l){
        l = pos[a[r]] + 1;
      }
      pos[a[r]] = r;
      ans = max(ans, r - l + 1);
    }
    cout << ans;
  }
  return 0;
}
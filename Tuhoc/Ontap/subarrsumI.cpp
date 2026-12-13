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
    int n, x;
    cin >> n >> x;
    vector <int> a;
    a.resize(n+1);
    for(int i = 1; i <= n; i++){
      cin >> a[i];
    }
    int l = 1;
    long long ans = 0, sum = 0;
    for(int r = 1; r <= n; r++){
      sum += a[r];
      while(sum > x){
        sum -= a[l];
        l++;
      }
       if(sum == x){
        ans++;
      }
    }
    cout << ans;
  }
  return 0;
}
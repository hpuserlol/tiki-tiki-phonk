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
    long long x;
    cin >> n >> x;
    vector <pair<long long,int>> a;
    a.resize(n);
    for(int i = 0; i < n; i++){
      cin >> a[i].first;
      a[i].second = i + 1;
    }
    sort(a.begin(), a.end());
    int l = 0, r = n - 1;
    while(l < r){
      long long sum = a[l].first + a[r].first;
      if(sum < x){
        l++;
      }
      else if(sum > x){
        r--;
      }
      else if(sum == x){
        cout << a[l].second << " " << a[r].second;
        return 0;
      }
    }
    cout << "IMPOSSIBLE";
  }
  return 0;
}

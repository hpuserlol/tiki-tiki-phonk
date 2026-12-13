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
    int n, m;
    cin >> n >> m;
    multiset <int> price;
    vector <int> a;
    a.resize(m+1);
    for(int i = 1; i <= n; i++){
      int x;
      cin >> x;
      price.insert(x);
    }
    for(int i = 1; i <= m; i++){
      cin >> a[i];
    }
    for(int i = 1;i <= m; i++){
      auto it = price.upper_bound(a[i]);
      if(it != price.begin()){
        it--;
        cout << *it << '\n';
        price.erase(it);
      }
      else{
        cout << -1 << '\n';
      }
    }
  }
  return 0;
}
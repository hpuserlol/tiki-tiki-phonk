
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
  while (tt--) {
    int n;
    cin >> n;
    map<long long, int> cnt;
    long long sum = 0;
    long long ans = 0; // Changed from int to long long
    cnt[0] = 1;
    for (int i = 1; i <= n; i++) {
      int p;
      cin >> p;
      sum += p;
      long long rem = ((sum % n) + n) % n;

      ans += cnt[rem];
      cnt[rem]++;
    }
    cout << ans << '\n'; // Added newline
  }
  return 0;
}


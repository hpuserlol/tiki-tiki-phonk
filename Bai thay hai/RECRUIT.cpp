#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "C:/Users/nsgdn/OneDrive/Desktop/DOITUYEN-CP/algo/debug.h"
#else
#define debug(...) 42
#endif

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    freopen("RECRUIT.INP", "r", stdin);
    freopen("RECRUIT.OUT", "w", stdout);

    int n;
    cin >> n;
    vector<pair<int,int>> v(n);
    for (auto &p : v) cin >> p.first >> p.second; // a, c
    sort(v.begin(), v.end());

    vector<long long> pre(n + 1, 0);
    for (int i = 0; i < n; i++) pre[i + 1] = pre[i] + v[i].first;

    long long ans = 0, S = 0;
    for (int k = n - 1; k >= 0; k--) {
        long long D = v[k].first - pre[k] - S;
        long long x = (D >= 0) ? D / 2 + 1 : 0;
        ans += x * v[k].second;
        S += x;
    }
    cout << ans << "\n";
    return 0;
}
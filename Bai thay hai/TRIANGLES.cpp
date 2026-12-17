#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); 

    freopen("TRIANGLES.INP", "r", stdin);
    freopen("TRIANGLES.OUT", "w", stdout);

    int n;
    cin >> n;

    vector<ll> b(n);
    for (int i = 0; i < n; i++) cin >> b[i];

    sort(b.begin(), b.end());

    vector<ll> a;
    vector<int> cnt;

    for (ll x : b) {
        if (a.empty() || a.back() != x) {
            a.push_back(x);
            cnt.push_back(1);
        } else {
            cnt.back()++;
        }
    }

    int m = a.size();
    ll ans = 0;

    for (int i = 0; i < m; i++) {
        if (cnt[i] >= 3) ans++;
    }


    for (int i = 0; i < m; i++) {
        if (cnt[i] >= 2) {
            int pos = upper_bound(
                a.begin() + i + 1, a.end(), 2 * a[i] - 1
            ) - a.begin();

            ans += pos - (i + 1);

            ans += i;
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = i + 1; j < m; j++) {
            ll sum = a[i] + a[j];

            int pos = lower_bound(
                a.begin() + j + 1, a.end(), sum
            ) - a.begin();

            ans += pos - (j + 1);
        }
    }

    cout << ans;

    return 0;
}


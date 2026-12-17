
#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("STICKS.INP", "r", stdin);
    freopen("STICKS.OUT", "w", stdout);

    int n;
    ll S;
    cin >> n >> S;

    vector<pair<ll, int>> p(n);

    for (int i = 0; i < n; i++) {
        cin >> p[i].first;
        p[i].second = i + 1;
    }

    sort(p.begin(), p.end());

    vector<ll> vals;
    vector<int> st, cnt;

    for (int i = 0; i < n;) {
        int j = i;

        while (j < n && p[j].first == p[i].first) j++;

        if (j - i >= 2) {
            vals.push_back(p[i].first);
            st.push_back(i);
            cnt.push_back(j - i);
        }

        i = j;
    }

    int m = vals.size();
    ll bests = -1;
    vector<int> bestt;

    for (int g = 0; g < m; g++) {
        ll a = vals[g];
        ll lim = S / a;

        int idx = upper_bound(vals.begin(), vals.end(), lim) - vals.begin() - 1;

        if (idx < 0) continue;
        if (idx == g && cnt[g] < 4) idx--;
        if (idx < 0) continue;

        ll s = a * vals[idx];

        if (s < bests) continue;

        vector<int> t;

        if (idx == g) {
            for (int k = 0; k < 4; k++)
                t.push_back(p[st[g] + k].second);
        }
        else {
            t.push_back(p[st[g]].second);
            t.push_back(p[st[g] + 1].second);
            t.push_back(p[st[idx]].second);
            t.push_back(p[st[idx] + 1].second);
        }

        sort(t.begin(), t.end());

        if (s > bests || t < bestt) {
            bests = s;
            bestt = t;
        }
    }

    if (bests < 0) cout << -1 << '\n';
    else {
        for (int x : bestt) cout << x << ' ';
    }
    
    return 0;
}

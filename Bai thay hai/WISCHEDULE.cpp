
#include <bits/stdc++.h>

using namespace std;

using ll = long long;

struct Job {
    ll a, b, c;
};
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen("WISCHEDULE.INP", "r", stdin);
    freopen("WISCHEDULE.OUT", "w", stdout);

    int n;
    cin >> n;
    vector<Job> job(n);

    for (int i = 0; i < n; i++) {
        cin >> job[i].a >> job[i].b >> job[i].c;
    }

    sort(job.begin(), job.end(), [](Job x, Job y) {
        return x.b < y.b;
    });

    vector<ll> ends(n);

    for (int i = 0; i < n; i++) {
        ends[i] = job[i].b;
    }

    vector<ll> dp(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        int j = upper_bound(
            ends.begin(),
            ends.begin() + i - 1,
            job[i - 1].a
        ) - ends.begin();

        dp[i] = dp[i - 1];
        dp[i] = max(dp[i], dp[j] + job[i - 1].c);
    }
    cout << dp[n];
    return 0;
}

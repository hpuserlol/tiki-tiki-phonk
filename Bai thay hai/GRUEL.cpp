
#include <bits/stdc++.h>

using namespace std;

#define TASK "GRUEL"

void solve() {
    int n, m, k;
    cin >> n >> m >> k;

    priority_queue<int, vector<int>, greater<int>> spoon, chop;

    for (int i = 1; i <= k; ++i) {
        int t, d, a;
        cin >> t >> d >> a;

        while (!spoon.empty() && spoon.top() <= t)
            spoon.pop();

        while (!chop.empty() && chop.top() <= t)
            chop.pop();

        if ((int)spoon.size() >= n) {
            cout << "No\n";
        }
        else if (a == 1 && (int)chop.size() >= m) {
            cout << "No\n";
        }
        else {
            cout << "Yes\n";
            spoon.push(t + d);
            if (a == 1)
                chop.push(t + d);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    if (fopen(TASK ".INP", "r")) {
        freopen(TASK ".INP", "r", stdin);
        freopen(TASK ".OUT", "w", stdout);
    }
    solve();
    return 0;
}

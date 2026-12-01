#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "../algo/debug.h"
#else
#define debug(...) 42
#endif
#define TASK "MARBLES"

int cnt[3], mis[3][3];
int getid(char c) {
    if (c == 'X') return 0;
    if (c == 'T') return 1;
    return 2;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    if (fopen(TASK ".INP", "r")) {
        freopen(TASK ".INP", "r", stdin);
        freopen(TASK ".OUT", "w", stdout);
    }
    int n;
    string s;
    cin >> n >> s;
    for (char c : s)
        cnt[getid(c)]++;

    int pos = 0;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < cnt[i]; ++j) {
            mis[i][getid(s[pos])]++;
            pos++;
        }
    }

    int ans = 0;
    int rem = 0;
    for (int i = 0; i < 3; ++i) {
        for (int j = i + 1; j < 3; ++j) {
            int x = min(mis[i][j], mis[j][i]);
            ans += x;
            rem += mis[i][j] + mis[j][i] - 2 * x;
        }
    }

    ans += 2 * (rem / 3);
    cout << ans;
    return 0;
}
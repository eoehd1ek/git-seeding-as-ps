#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    vector<bool> arr(n);
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        arr[x] = true;
    }

    vector<int> need;
    for (int i = 1; i <= n; ++i) {
        if (!arr[i]) need.push_back(i);
    }

    vector<vector<int>> dp(need.size() + 1, vector<int>(need.size() + 1, INF));
    for (int i = 0; i < need.size(); ++i) {
        dp[i][i] = 7;
    }

    for (int dialog = 1; dialog <= need.size(); ++dialog) {
        for (int i = 0; i < need.size() - dialog; ++i) {
            int j = i + dialog;
            dp[i][j] = INF;
            for (int k = i; k < j; ++k) {
                dp[i][j] = min({dp[i][j], dp[i][k] + dp[k + 1][j], 5 + 2 * (need[j] - need[i] + 1)});
            }
        }
    }

    int result = dp[0][need.size() - 1];
    cout << result << "\n";

    return 0;
}
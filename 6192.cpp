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
    vector<vector<int>> arr(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<vector<int>> dp(n, vector<int>(m, 0));
    dp[0][0] = arr[0][0];
    for (int j = 0; j < m - 1; ++j) {
        for (int i = 0; i < n; ++i) {
            if (dp[i][j] == 0) continue;

            if (i - 1 >= 0) {
                dp[i - 1][j + 1] = max(dp[i - 1][j + 1], dp[i][j] + arr[i - 1][j + 1]);
            }

            if (i + 1 < n) {
                dp[i + 1][j + 1] = max(dp[i + 1][j + 1], dp[i][j] + arr[i + 1][j + 1]);
            }

            dp[i][j + 1] = max(dp[i][j + 1], dp[i][j] + arr[i][j + 1]);
        }
    }

    int result = dp[n - 1][m - 1];
    cout << result << "\n";

    return 0;
}

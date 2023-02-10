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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<int> sum(n + 1);
        for (int i = 1; i <= n; i++) {
            int page;
            cin >> page;
            sum[i] = sum[i - 1] + page;
        }

        vector<vector<int>> dp(n + 1, vector<int>(n + 1));
        for (int dialog = 1; dialog < n; dialog++) {
            for (int i = 1; i <= n - dialog; i++) {
                int j = i + dialog;
                dp[i][j] = INF;
                for (int k = i; k < j; k++) {
                    dp[i][j] = min(dp[i][j], dp[i][k] + dp[k + 1][j] + sum[j] -
                                                 sum[i - 1]);
                }
            }
        }
        int result = dp[1][n];
        cout << result << "\n";
    }

    return 0;
}
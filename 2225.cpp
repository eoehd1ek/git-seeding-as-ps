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

    const int MOD = 1'000'000'000;

    int n, goal;
    cin >> n >> goal;

    vector<vector<int>> dp(300, vector<int>(300));
    dp[0][0] = 1;
    for (int i = 1; i <= goal; i++) {
        for (int j = 0; j <= n; j++) {
            for (int k = 0; k <= n; k++) {
                int sum = j + k;
                if (sum > n) break;
                dp[i][sum] += dp[i - 1][k];
                dp[i][sum] %= MOD;
            }
        }
    }

    int result = dp[goal][n];
    cout << result << "\n";

    return 0;
}

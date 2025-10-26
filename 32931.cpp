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

    const ll LIMIT = 1e9;
    const ll MAX_LIMIT = LIMIT * 200'000;

    int n;
    cin >> n;
    vector<vector<ll>> arr(2, vector<ll>(n));
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<vector<ll>> dp(2, vector<ll>(n, -MAX_LIMIT));
    dp[0][0] = max(arr[0][0], arr[0][0] + arr[1][0]);
    dp[1][0] = arr[0][0] + arr[1][0];
    for (int j = 1; j < n; ++j) {
        dp[0][j] = max({dp[0][j - 1] + arr[0][j],
                        dp[0][j - 1] + arr[0][j] + arr[1][j],
                        dp[1][j - 1] + arr[1][j] + arr[0][j]});

        dp[1][j] = max({dp[1][j - 1] + arr[1][j],
                        dp[1][j - 1] + arr[1][j] + arr[0][j],
                        dp[0][j - 1] + arr[0][j] + arr[1][j]});
    }

    ll result = dp[1][n - 1];
    cout << result << "\n";

    return 0;
}

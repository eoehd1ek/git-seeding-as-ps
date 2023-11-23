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

    vector<vector<int>> adj = {
        {7},
        {2, 4},
        {1, 3, 5},
        {2, 6},
        {1, 5, 7},
        {2, 4, 6, 8},
        {3, 5, 9},
        {4, 8, 0},
        {5, 7, 9},
        {6, 8}};

    const int MOD = 1'234'567;
    vector<vector<int>> dp(1000 + 1, vector<int>(10));
    dp[1] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
    for (int i = 2; i <= 1000; ++i) {
        for (int j = 0; j < 10; ++j) {
            for (int k : adj[j]) {
                dp[i][k] += dp[i - 1][j];
                dp[i][j] %= MOD;
            }
        }
    }

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        int result = accumulate(dp[n].begin(), dp[n].end(), 0) % MOD;
        cout << result << "\n";
    }

    return 0;
}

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

    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    vector<vector<ll>> dp(n + 1, vector<ll>(21));
    dp[0][arr[0]] = 1;
    for (int i = 1; i < n - 1; ++i) {
        for (int j = 0; j <= 20; ++j) {
            int next = j + arr[i];
            if (next <= 20) {
                dp[i][next] += dp[i - 1][j];
            }
            next = j - arr[i];
            if (next >= 0) {
                dp[i][next] += dp[i - 1][j];
            }
        }
    }

    ll result = dp[n - 2][arr[n - 1]];
    cout << result << "\n";

    return 0;
}
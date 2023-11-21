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

    vector<vector<ll>> dp(10000 + 1, vector<ll>(4));
    dp[1][1] = 1;

    dp[2][1] = 1;
    dp[2][2] = 1;

    dp[3][1] = 1;
    dp[3][2] = 1;
    dp[3][3] = 1;

    for (int i = 4; i <= 10000; ++i) {
        dp[i][1] = dp[i - 1][1];
        dp[i][2] = dp[i - 2][1] + dp[i - 2][2];
        dp[i][3] = dp[i - 3][1] + dp[i - 3][2] + dp[i - 3][3];
    }

    /*
        dp[4] = 4;
        dp[5] = 5;
        dp[6] = 7;
        dp[7] = 8;

        dp[8] = 9;
        dp[9] = 11;

        dp[10] = 14;
    */

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        ll result = dp[n][1] + dp[n][2] + dp[n][3];
        cout << result << "\n";
    }

    return 0;
}

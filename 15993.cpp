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

    const ll MOD = 1'000'000'009;
    const int LIMIT = 100000;
    vector<vector<ll>> dp(LIMIT + 1, vector<ll>(2));
    dp[1][1] = 1;

    dp[2][0] = 1;
    dp[2][1] = 1;

    dp[3][0] = 2;
    dp[3][1] = 2;

    for (int i = 4; i <= LIMIT; ++i) {
        dp[i][0] = (dp[i - 1][1] + dp[i - 2][1] + dp[i - 3][1]) % MOD;
        dp[i][1] = (dp[i - 1][0] + dp[i - 2][0] + dp[i - 3][0]) % MOD;
    }

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        cout << dp[n][1] << " " << dp[n][0] << "\n";
    }

    return 0;
}

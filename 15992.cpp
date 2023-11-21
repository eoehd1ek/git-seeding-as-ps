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
    const int LIMIT = 1000;
    vector<vector<ll>> dp(LIMIT + 1, vector<ll>(LIMIT + 1));
    dp[1][1] = 1;

    dp[2][1] = 1;
    dp[2][2] = 1;

    dp[3][1] = 1;
    dp[3][2] = 2;
    dp[3][3] = 1;

    for (int i = 4; i <= LIMIT; ++i) {
        for (int j = 2; j <= LIMIT; ++j) {
            dp[i][j] = (dp[i - 1][j - 1] + dp[i - 2][j - 1] + dp[i - 3][j - 1]) % MOD;
        }
    }

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n, m;
        cin >> n >> m;
        ll result = dp[n][m];
        cout << result << "\n";
    }

    return 0;
}

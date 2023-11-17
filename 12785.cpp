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

    const ll MOD = 1'000'007;

    ll c, d;
    cin >> c >> d;
    ll a, b;
    cin >> a >> b;

    vector<vector<ll>> dp(c + 1, vector<ll>(d + 1));
    for (int i = 1; i <= a; ++i) {
        for (int j = 1; j <= b; ++j) {
            dp[i][j] = max(1ll, dp[i - 1][j] + dp[i][j - 1]) % MOD;
        }
    }
    ll first = dp[a][b];

    dp = vector<vector<ll>>(c + 1, vector<ll>(d + 1));
    for (int i = a; i <= c; ++i) {
        for (int j = b; j <= d; ++j) {
            dp[i][j] = max(1ll, dp[i - 1][j] + dp[i][j - 1]) % MOD;
        }
    }
    ll second = dp[c][d];
    ll result = (first * second) % MOD;
    cout << result << "\n";

    return 0;
}

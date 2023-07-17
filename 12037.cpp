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

    const ll MOD = 1000000007;
    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        ll c, v, l;
        cin >> c >> v >> l;
        vector<vector<ll>> dp(l + 1, vector<ll>(2));
        dp[1][0] = v;
        dp[1][1] = c;

        for (int i = 2; i <= l; ++i) {
            dp[i][0] = ((dp[i - 1][0] * v) + (dp[i - 1][1] * v)) % MOD;
            dp[i][1] = (dp[i - 1][0] * c) % MOD;
        }

        ll result = dp[l][0];
        cout << "Case #" << current_tc << ": " << result << "\n";
    }

    return 0;
}
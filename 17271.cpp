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

    const ll MOD = 1'000'000'007;
    int n, m;
    cin >> n >> m;
    vector<ll> dp(10001);
    for (int i = 0; i < m; ++i) {
        dp[i] = 1;
    }
    for (int i = m; i <= n; ++i) {
        dp[i] = (dp[i - 1] + dp[i - m]) % MOD;
    }
    ll result = dp[n];
    cout << result << "\n";

    return 0;
}

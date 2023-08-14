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
    int n;
    cin >> n;
    vector<ll> dp(100005);
    dp[2] = 1;
    dp[4] = 3;
    for (int i = 6; i <= n; i += 2) {
        dp[i] = (dp[i - 2] * (i - 1)) % MOD;
    }

    ll result = dp[n];
    cout << result << "\n";

    return 0;
}
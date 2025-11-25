#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<ll>> dp(1001, vector<ll>(1001, -1));
const ll MOD = 1'000'000'007;

ll combination(int n, int k) {
    if (k == 0 || k == n) return 1;
    if (dp[n][k] != -1) return dp[n][k];
    return dp[n][k] = (combination(n - 1, k - 1) + combination(n - 1, k)) % MOD;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int n, k;
        cin >> n >> k;

        ll result = combination(n, k);
        cout << result << "\n";
    }

    return 0;
}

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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<vector<ll>> dp(n + 1, vector<ll>(10));
        for (int i = 0; i < 10; ++i) {
            dp[0][i] = 1;
        }
        for (int i = 1; i < n; ++i) {
            for (int j = 0; j < 10; ++j) {
                for (int k = j; k < 10; ++k) {
                    dp[i][j] += dp[i - 1][k];
                }
            }
        }
        ll result = 0;
        for (int i = 0; i < 10; ++i) {
            result += dp[n - 1][i];
        }
        cout << result << "\n";
    }

    return 0;
}
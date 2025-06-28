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

    const int N = 1000;
    const ll MOD = 1'000'000'009;

    vector<vector<ll>> dp(N + 1, vector<ll>(N + 1, 0));
    dp[0][0] = 1;
    for (int i = 0; i <= N; ++i) {
        for (int j = 0; j <= N - 1; ++j) {
            for (int k = 1; k <= 3; ++k) {
                if (i + k > N) continue;

                dp[i + k][j + 1] = (dp[i + k][j + 1] + dp[i][j]) % MOD;
            }
        }
    }

    while (tc-- > 0) {
        int n, m;
        cin >> n >> m;

        ll result = 0;

        for (int i = 0; i <= m; ++i) {
            result = (result + dp[n][i]) % MOD;
        }
        cout << result << "\n";
    }

    return 0;
}

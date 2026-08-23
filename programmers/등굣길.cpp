#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int m, int n, vector<vector<int>> puddles) {
    const ll MOD = 1'000'000'007;
    vector<vector<bool>> is_puddle(n + 1, vector<bool>(m + 1));
    for (const vector<int>& puddle : puddles) {
        is_puddle[puddle[1]][puddle[0]] = true;
    }

    vector<vector<ll>> dp(n + 1, vector<ll>(m + 1));
    dp[0][1] = 1;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (is_puddle[i][j]) {
                dp[i][j] = 0;
                continue;
            }

            ll& current = dp[i][j];
            const ll& left = dp[i][j - 1];
            const ll& up = dp[i - 1][j];
            current = (left + up) % MOD;
        }
    }

    ll result = dp[n][m];
    return result;
}

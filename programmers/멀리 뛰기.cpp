#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

long long solution(int n) {
    const ll MOD = 1234567;
    vector<ll> dp(n + 1);
    dp[0] = 1;
    for (int i = 0; i < n; ++ i ) {
        if(i + 1 <= n ) {
            dp[i + 1] = (dp[i + 1] + dp[i]) % MOD;
        }
        if(i + 2 <= n ) {
            dp[i + 2] = (dp[i + 2] + dp[i]) % MOD;
        }
    }
    return dp[n];
}

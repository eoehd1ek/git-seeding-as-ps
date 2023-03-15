#define _CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int LIMIT = pow(2, 15);
    vector<vector<int>> dp(LIMIT + 1, vector<int>(5));
    vector<int> powers;
    for (int i = 1; i * i <= LIMIT; ++i) {
        powers.push_back(i * i);
    }

    dp[0][0] = 1;

    for (int i : powers) {
        for (int j = i; j <= LIMIT; ++j) {
            for (int k = 1; k <= 4; ++k) {
                dp[j][k] += dp[j - i][k - 1];
            }
        }
    }

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        int result = 0;
        for (int i = 0; i < 5; ++i) {
            result += dp[n][i];
        }
        cout << result << "\n";
    }

    return 0;
}